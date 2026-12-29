#include "ultimate_script_patcher.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstddef>
#include <cstring>
#include <initializer_list>
#include <string>
#include <string_view>
#include <unordered_map>
#include <utility>
#include <vector>

#include <rex/logging/log_category.h>

namespace cosmic {

namespace {

constexpr uint32_t kDsMagic = 0x1BADBABEu;
constexpr float kActiveDurationSec = 60.0f;
constexpr float kRechargeDurationSec = 20.0f;
constexpr float kBenFormId = 17.0f;

// Normal -> Ultimate form ID pairs in Ben 10 Ultimate Alien: Cosmic Destruction.
// Form 23 -> 24 (Cannonbolt -> Ultimate Cannonbolt) is dynamically enabled when installed.
constexpr std::array<std::pair<uint32_t, uint32_t>, 6> kUltimatePairs = {{
    {1u, 15u},   // Spider Monkey -> Ultimate Spider Monkey
    {2u, 13u},   // Humungousaur -> Ultimate Humungousaur
    {3u, 14u},   // Echo Echo -> Ultimate Echo Echo
    {4u, 12u},   // Swampfire -> Ultimate Swampfire
    {5u, 16u},   // Big Chill -> Ultimate Big Chill
    {23u, 24u},  // Cannonbolt -> Ultimate Cannonbolt (when expansion is installed)
}};

// Candidate alien form IDs for Master Control wheel paging (stock 1..11 + expansion 19..23).
constexpr std::array<uint32_t, 16> kMasterControlCandidates = {
    1u, 2u, 3u, 4u, 5u, 6u, 7u, 8u, 9u, 10u, 11u, 19u, 20u, 21u, 22u, 23u,
};

uint32_t ReadBE32(const uint8_t* p) {
  return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
         (static_cast<uint32_t>(p[2]) << 8) | static_cast<uint32_t>(p[3]);
}

void AppendBE32(std::vector<uint8_t>& out, uint32_t v) {
  out.push_back(static_cast<uint8_t>((v >> 24) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 16) & 0xFFu));
  out.push_back(static_cast<uint8_t>((v >> 8) & 0xFFu));
  out.push_back(static_cast<uint8_t>(v & 0xFFu));
}

uint32_t FloatToBits(float f) {
  uint32_t bits = 0;
  std::memcpy(&bits, &f, sizeof(bits));
  return bits;
}

uint32_t DsCrc32Lower(std::string_view name) {
  static const auto table = []() {
    std::array<uint32_t, 256> t{};
    for (uint32_t i = 0; i < 256u; ++i) {
      uint32_t c = i;
      for (int k = 0; k < 8; ++k) {
        c = (c & 1u) ? (0xEDB88320u ^ (c >> 1u)) : (c >> 1u);
      }
      t[i] = c;
    }
    return t;
  }();
  uint32_t crc = 0xFFFFFFFFu;
  for (char ch : name) {
    const uint8_t b = static_cast<uint8_t>(std::tolower(static_cast<unsigned char>(ch)));
    crc = table[(crc ^ b) & 0xFFu] ^ (crc >> 8u);
  }
  return crc ^ 0xFFFFFFFFu;
}

struct DsRecord {
  uint32_t id = 0;
  uint32_t argc = 0;
  std::vector<uint32_t> words;
};

// Minimal assembler for Vicious Engine script VM bytecode (globals.ds).
class VmBuilder {
 public:
  void Label(const std::string& name) { labels_[name] = static_cast<uint32_t>(words_.size()); }

  void Nil(uint32_t reg) { words_.push_back((reg << 8) | 0x01u); }

  void Bool(uint32_t reg, bool val) {
    words_.push_back((static_cast<uint32_t>(val ? 1u : 0u) << 16) | (reg << 8) | 0x02u);
  }

  void Num(uint32_t reg, float val) {
    words_.push_back((reg << 8) | 0x03u);
    words_.push_back(FloatToBits(val));
  }

  void HashConst(uint32_t reg, uint32_t hash_val) {
    words_.push_back((reg << 8) | 0x05u);
    words_.push_back(hash_val);
  }

  void Move(uint32_t dst, uint32_t src) { words_.push_back((dst << 16) | (src << 8) | 0x06u); }

  void GetGlobal(uint32_t reg, uint32_t id) {
    words_.push_back((reg << 8) | 0x07u);
    words_.push_back(id);
  }
  void GetGlobal(uint32_t reg, std::string_view name) { GetGlobal(reg, DsCrc32Lower(name)); }

  void PutGlobal(uint32_t reg, uint32_t id) {
    words_.push_back((reg << 8) | 0x08u);
    words_.push_back(id);
  }
  void PutGlobal(uint32_t reg, std::string_view name) { PutGlobal(reg, DsCrc32Lower(name)); }

  void NewTable(uint32_t reg) { words_.push_back((reg << 8) | 0x16u); }

  void GetField(uint32_t dst, uint32_t obj, uint32_t field_id) {
    words_.push_back((dst << 16) | (obj << 8) | 0x17u);
    words_.push_back(field_id);
  }
  void GetField(uint32_t dst, uint32_t obj, std::string_view name) {
    GetField(dst, obj, DsCrc32Lower(name));
  }

  void GetIndex(uint32_t dst, uint32_t tbl, uint32_t key_reg) {
    words_.push_back((dst << 24) | (key_reg << 16) | (tbl << 8) | 0x18u);
  }

  void PutField(uint32_t obj, uint32_t field_id, uint32_t val_reg) {
    words_.push_back((val_reg << 16) | (obj << 8) | 0x19u);
    words_.push_back(field_id);
  }

  void PutIndex(uint32_t tbl, uint32_t key_reg, uint32_t val_reg) {
    words_.push_back((val_reg << 24) | (key_reg << 16) | (tbl << 8) | 0x1Au);
  }

  void BinOp(uint32_t op, uint32_t dst, uint32_t lhs, uint32_t rhs) {
    words_.push_back((dst << 24) | (rhs << 16) | (lhs << 8) | op);
  }

  void Jump(const std::string& label) {
    fixups_.push_back({static_cast<uint32_t>(words_.size()), label, 8u});
    words_.push_back(0x1Du);
  }

  void JumpIfFalse(uint32_t reg, const std::string& label) {
    fixups_.push_back({static_cast<uint32_t>(words_.size()), label, 16u});
    words_.push_back((reg << 8) | 0x1Fu);
  }

  void CallGlobal(uint32_t fn_id, std::initializer_list<uint32_t> arg_regs = {},
                  uint32_t result_reg = 20u) {
    uint32_t idx = 0;
    for (uint32_t r : arg_regs) {
      Move(40u + idx, r);
      ++idx;
    }
    GetGlobal(30u, fn_id);
    words_.push_back((idx << 24) | (40u << 16) | (30u << 8) | 0x20u);
    words_.push_back(result_reg);
  }
  void CallGlobal(std::string_view name, std::initializer_list<uint32_t> arg_regs = {},
                  uint32_t result_reg = 20u) {
    CallGlobal(DsCrc32Lower(name), arg_regs, result_reg);
  }

  void CallMethod(uint32_t obj_reg, uint32_t method_id,
                  std::initializer_list<uint32_t> arg_regs, uint32_t result_reg = 20u) {
    uint32_t idx = 0;
    for (uint32_t r : arg_regs) {
      Move(40u + idx, r);
      ++idx;
    }
    GetField(30u, obj_reg, method_id);
    words_.push_back((idx << 24) | (40u << 16) | (30u << 8) | 0x20u);
    words_.push_back(result_reg);
  }
  void CallMethod(uint32_t obj_reg, std::string_view method_name,
                  std::initializer_list<uint32_t> arg_regs, uint32_t result_reg = 20u) {
    CallMethod(obj_reg, DsCrc32Lower(method_name), arg_regs, result_reg);
  }

  void Return() { words_.push_back(0x21u); }

  std::vector<uint32_t> Finish() {
    for (const auto& fx : fixups_) {
      const uint32_t target = labels_.at(fx.label);
      words_[fx.pos] |= (target << fx.shift);
    }
    return std::move(words_);
  }

 private:
  struct Fixup {
    uint32_t pos = 0;
    std::string label;
    uint32_t shift = 0;
  };
  std::vector<uint32_t> words_;
  std::unordered_map<std::string, uint32_t> labels_;
  std::vector<Fixup> fixups_;
};

// Returns word length of VM instruction starting at words[i].
size_t InsnWordLength(const std::vector<uint32_t>& words, size_t i) {
  const uint32_t op = words[i] & 0xFFu;
  if (op == 0x04u) {
    // Inline null-terminated ASCII string packed big-endian starting at word i + 1.
    for (size_t w = i + 1; w < words.size(); ++w) {
      const uint32_t val = words[w];
      if (((val >> 24) & 0xFFu) == 0u || ((val >> 16) & 0xFFu) == 0u ||
          ((val >> 8) & 0xFFu) == 0u || (val & 0xFFu) == 0u) {
        return (w - i) + 1u;
      }
    }
    return words.size() - i;
  }
  if (op == 0x03u || op == 0x05u || op == 0x07u || op == 0x08u || op == 0x17u || op == 0x19u ||
      op == 0x20u) {
    return 2u;
  }
  return 1u;
}

// Inserts a 0-arg global function call at an exact instruction boundary and relocates all jumps
// targeting instructions strictly after insert_at.
bool InsertZeroArgCallAt(std::vector<uint32_t>& words, size_t insert_at, uint32_t target_fn_id) {
  if (insert_at > words.size()) {
    return false;
  }

  bool boundary_found = (insert_at == words.size());
  std::vector<size_t> insn_offsets;
  for (size_t i = 0; i < words.size();) {
    if (i == insert_at) {
      boundary_found = true;
    }
    insn_offsets.push_back(i);
    const size_t len = InsnWordLength(words, i);
    if (len == 0 || i + len > words.size()) {
      return false;
    }
    i += len;
  }
  if (!boundary_found) {
    return false;
  }

  constexpr uint32_t kInsertedWords = 4u;
  for (size_t at : insn_offsets) {
    const uint32_t w = words[at];
    const uint32_t op = w & 0xFFu;
    if (op == 0x1Du) {
      const uint32_t tgt = w >> 8;
      if (tgt > insert_at) {
        words[at] = ((tgt + kInsertedWords) << 8) | op;
      }
    } else if (op == 0x1Eu || op == 0x1Fu) {
      const uint32_t tgt = w >> 16;
      if (tgt > insert_at) {
        words[at] = ((tgt + kInsertedWords) << 16) | (w & 0xFFFFu);
      }
    }
  }

  const std::array<uint32_t, 4> stub = {
      (30u << 8) | 0x07u,
      target_fn_id,
      (0u << 24) | (40u << 16) | (30u << 8) | 0x20u,
      20u,
  };
  words.insert(words.begin() + static_cast<std::ptrdiff_t>(insert_at), stub.begin(), stub.end());
  return true;
}

// Builds our clean-room Ultimate Anytime VM functions.
std::vector<DsRecord> BuildUltimateAnytimeRecords() {
  constexpr std::string_view kGReady = "ua_ult_ready";
  constexpr std::string_view kGPhase = "ua_ult_phase";
  constexpr std::string_view kGTarget = "ua_ult_target";
  constexpr std::string_view kGRemaining = "ua_ult_remaining";
  constexpr std::string_view kGCooldown = "ua_ult_cooldown";
  constexpr std::string_view kGLoadActive = "ua_ult_load_active";
  constexpr std::string_view kGLoadNext = "ua_ult_load_next";
  constexpr std::string_view kGLoadCount = "ua_ult_load_count";
  constexpr std::string_view kGLoadPending = "ua_ult_load_pending";
  constexpr std::string_view kGPairPending = "ua_ult_pair_pending";
  constexpr std::string_view kGForms = "ua_ult_forms";
  constexpr std::string_view kGOwnsGate = "ua_ult_owns_gate";
  constexpr std::string_view kGBridge = "ua_ult_bridge";

  // Master Control wheel paging globals
  constexpr std::string_view kGMcActive = "ua_mc_active";
  constexpr std::string_view kGMcReady = "ua_mc_ready";
  constexpr std::string_view kGMcBase = "ua_mc_base";
  constexpr std::string_view kGMcExtra = "ua_mc_extra";
  constexpr std::string_view kGMcCount = "ua_mc_count";
  constexpr std::string_view kGMcNext = "ua_mc_next";
  constexpr std::string_view kGMcPending = "ua_mc_pending";
  constexpr std::string_view kGMcPair = "ua_mc_pair";
  constexpr std::string_view kGMcPage = "ua_mc_page";

  constexpr std::string_view kFnInitBridge = "UaUltInitBridge";
  constexpr std::string_view kFnLoad = "UaUltLoad";
  constexpr std::string_view kFnLoadNext = "UaUltLoadNext";
  constexpr std::string_view kFnLoaded = "UaUltLoaded";
  constexpr std::string_view kFnUnload = "UaUltUnload";
  constexpr std::string_view kFnFlash = "UaUltFlash";
  constexpr std::string_view kFnReturnBen = "UaUltReturnBen";
  constexpr std::string_view kFnRequest = "UaUltRequest";
  constexpr std::string_view kFnGameplayMods = "UaGameplayMods";
  constexpr std::string_view kFnMcLoad = "UaMcLoad";
  constexpr std::string_view kFnMcLoadNext = "UaMcLoadNext";
  constexpr std::string_view kFnMcLoaded = "UaMcLoaded";
  constexpr std::string_view kFnMcRestore = "UaMcRestore";
  constexpr std::string_view kFnMcUnload = "UaMcUnload";
  constexpr std::string_view kFnMcUpdate = "UaMcUpdate";
  constexpr std::string_view kFnUpdate = "UaUltUpdate";

  std::vector<DsRecord> out;

  // 1. UaUltInitBridge(): ensures our bridge table & numeric fields exist so GetField (opcode 0x17)
  // always routes through sub_82239138 in cosmic_recomp_hooks.cpp.
  {
    VmBuilder b;
    b.GetGlobal(0, kGBridge);
    b.JumpIfFalse(0, "do_init");
    b.Jump("done");
    b.Label("do_init");
    b.NewTable(28);
    b.Num(1, 0.0f);
    b.PutField(28, kBridgeUltEnabledId, 1);
    b.PutField(28, kBridgeUltButtonId, 1);
    b.PutField(28, kBridgeUltDeltaId, 1);
    b.PutField(28, kBridgeUltInfTimeId, 1);
    b.PutField(28, kBridgeUltNoCooldownId, 1);
    b.PutField(28, kBridgeInfEnergyId, 1);
    b.PutField(28, kBridgeGodModeId, 1);
    b.PutField(28, kBridgeHardcoreId, 1);
    b.PutField(28, kBridgeMasterControlId, 1);
    b.PutField(28, kBridgeWheelPageId, 1);
    b.PutGlobal(28, kGBridge);
    b.Label("done");
    b.Return();
    out.push_back({DsCrc32Lower(kFnInitBridge), 0u, b.Finish()});
  }

  // 2. UaUltLoad(): queues sequential preload of all available Ultimate forms (5 stock + UCB if installed).
  {
    VmBuilder b;
    b.CallGlobal(kFnInitBridge);
    b.CallGlobal(kFnMcLoad);
    b.GetGlobal(28, kGBridge);
    b.GetField(0, 28, kBridgeUltEnabledId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);  // ==
    b.JumpIfFalse(2, "end");

    b.GetGlobal(0, kGLoadActive);
    b.JumpIfFalse(0, "start");
    b.Jump("end");

    b.Label("start");
    b.NewTable(0);
    b.PutGlobal(0, kGForms);
    b.GetGlobal(5, "gFormData");
    b.JumpIfFalse(5, "end");
    b.Num(3, 0.0f);  // count
    for (size_t i = 0; i < kUltimatePairs.size(); ++i) {
      const std::string skip_lbl = "ult_skip_" + std::to_string(i);
      b.Num(2, static_cast<float>(kUltimatePairs[i].second));
      b.GetIndex(6, 5, 2);
      b.JumpIfFalse(6, skip_lbl);
      b.Num(1, 1.0f);
      b.BinOp(0x0Au, 3, 3, 1);  // count += 1
      b.PutIndex(0, 3, 2);
      b.Label(skip_lbl);
    }
    b.Num(1, 0.0f);
    b.BinOp(0x13u, 2, 3, 1);  // count > 0
    b.JumpIfFalse(2, "end");
    b.PutGlobal(3, kGLoadCount);
    b.Num(1, 2.0f);
    b.BinOp(0x0Cu, 4, 3, 1);  // total_pending = count * 2

    b.GetGlobal(0, 0x1729D192u);  // mission pending load counter
    b.JumpIfFalse(0, "no_gate");
    b.Num(1, 0.0f);
    b.BinOp(0x13u, 2, 0, 1);  // >
    b.JumpIfFalse(2, "no_gate");
    b.BinOp(0x0Au, 0, 0, 4);  // + total_pending
    b.PutGlobal(0, 0x1729D192u);
    b.Bool(1, true);
    b.PutGlobal(1, kGOwnsGate);
    b.Jump("setup");

    b.Label("no_gate");
    b.Bool(1, false);
    b.PutGlobal(1, kGOwnsGate);

    b.Label("setup");
    b.PutGlobal(4, kGLoadPending);
    b.Bool(1, true);
    b.PutGlobal(1, kGLoadActive);
    b.Bool(1, false);
    b.PutGlobal(1, kGReady);
    b.Num(1, 0.0f);
    b.PutGlobal(1, kGPhase);

    b.Num(1, 1.0f);
    b.PutGlobal(1, kGLoadNext);
    b.CallGlobal(kFnLoadNext);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnLoad), 0u, b.Finish()});
  }

  // 3. UaUltLoadNext(): streams 1 Ultimate characterFile + attack desc pair at a time.
  {
    VmBuilder b;
    b.GetGlobal(0, kGLoadNext);
    b.GetGlobal(1, kGLoadCount);
    b.Num(2, 1.0f);
    b.BinOp(0x0Au, 1, 1, 2);  // count + 1
    b.BinOp(0x12u, 2, 0, 1);  // next < count + 1
    b.JumpIfFalse(2, "end");

    b.Num(1, 1.0f);
    b.BinOp(0x0Au, 1, 0, 1);
    b.PutGlobal(1, kGLoadNext);

    b.Num(1, 2.0f);
    b.PutGlobal(1, kGPairPending);

    b.GetGlobal(3, kGForms);
    b.GetIndex(4, 3, 0);
    b.GetGlobal(5, "gFormData");
    b.GetIndex(6, 5, 4);

    b.GetGlobal(7, 0xF3D407B1u);
    b.CallMethod(7, "getcurrentmission", {7}, 8);
    b.GetGlobal(9, kFnLoaded);

    b.GetGlobal(10, 0x0BFBFD2Du);
    b.GetField(11, 6, "characterFile");
    b.CallMethod(8, 0xBC35779Cu, {8, 10, 11, 9});

    b.GetGlobal(10, 0x79C61E79u);
    b.GetField(11, 6, 0x7FB535F8u);
    b.CallMethod(8, 0x1A7328ABu, {8, 10, 11, 9});

    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnLoadNext), 0u, b.Finish()});
  }

  // 4. UaUltLoaded(result): completion callback for each streamed resource.
  {
    VmBuilder b;
    b.GetGlobal(1, kGLoadActive);
    b.JumpIfFalse(1, "end");
    b.GetGlobal(1, kGLoadPending);
    b.Num(2, 0.0f);
    b.BinOp(0x13u, 3, 1, 2);  // >
    b.JumpIfFalse(3, "end");

    b.Num(2, 1.0f);
    b.BinOp(0x0Bu, 1, 1, 2);  // -
    b.PutGlobal(1, kGLoadPending);

    b.GetGlobal(1, kGOwnsGate);
    b.JumpIfFalse(1, "pair");
    b.CallGlobal(0x27D93546u, {0});

    b.Label("pair");
    b.GetGlobal(1, kGPairPending);
    b.Num(2, 1.0f);
    b.BinOp(0x0Bu, 1, 1, 2);
    b.PutGlobal(1, kGPairPending);

    b.Num(2, 0.0f);
    b.BinOp(0x10u, 3, 1, 2);  // == 0
    b.JumpIfFalse(3, "end");

    b.GetGlobal(1, kGLoadPending);
    b.BinOp(0x10u, 3, 1, 2);
    b.JumpIfFalse(3, "next");
    b.Bool(1, true);
    b.PutGlobal(1, kGReady);
    b.Jump("end");

    b.Label("next");
    b.CallGlobal(kFnLoadNext);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnLoaded), 1u, b.Finish()});
  }

  // 5. UaUltUnload(): clean teardown when leaving a level.
  {
    VmBuilder b;
    b.CallGlobal(kFnMcUnload);
    b.GetGlobal(0, kGLoadActive);
    b.JumpIfFalse(0, "clear");

    b.GetGlobal(1, 0xF3D407B1u);
    b.CallMethod(1, "getcurrentmission", {1}, 2);
    b.GetGlobal(3, kGForms);
    b.GetGlobal(4, "gFormData");
    b.GetGlobal(5, kGLoadNext);

    for (size_t i = 1; i <= kUltimatePairs.size(); ++i) {
      b.Num(6, static_cast<float>(i));
      b.BinOp(0x12u, 7, 6, 5);  // i < load_next
      b.JumpIfFalse(7, "clear");
      b.GetIndex(7, 3, 6);
      b.GetIndex(8, 4, 7);

      b.GetGlobal(9, 0x93ACA275u);
      b.GetField(10, 8, "character");
      b.CallMethod(9, "removecharacter", {9, 10});

      b.GetGlobal(9, 0x0BFBFD2Du);
      b.GetField(10, 8, "characterFile");
      b.Bool(11, true);
      b.CallMethod(2, "unloaddata", {2, 9, 10, 11});

      b.GetGlobal(9, 0x79C61E79u);
      b.GetField(10, 8, 0x7FB535F8u);
      b.CallMethod(2, "unloaddesc", {2, 9, 10});
    }

    b.Label("clear");
    for (std::string_view g :
         {kGLoadActive, kGLoadNext, kGLoadPending, kGPairPending, kGForms, kGOwnsGate, kGReady,
          kGTarget, kGRemaining, kGCooldown}) {
      b.Nil(0);
      b.PutGlobal(0, g);
    }
    b.Num(0, 0.0f);
    b.PutGlobal(0, kGPhase);
    b.Return();
    out.push_back({DsCrc32Lower(kFnUnload), 0u, b.Finish()});
  }

  // 6. UaUltFlash(): plays the standard green transformation flash at the player's position.
  {
    VmBuilder b;
    b.GetGlobal(0, "player");
    b.JumpIfFalse(0, "end");
    b.CallMethod(0, "position", {0}, 1);
    b.GetField(2, 1, 0xFBDB2615u);
    b.Num(3, 0.5f);
    b.BinOp(0x0Au, 2, 2, 3);
    b.PutField(1, 0xFBDB2615u, 2);

    b.GetGlobal(0, 0xAF1306DEu);
    b.JumpIfFalse(0, "end");
    b.HashConst(2, 0xB90FFDC1u);
    b.Bool(3, false);
    b.CallMethod(0, "createfromrominstance", {0, 2, 1, 3}, 4);
    b.JumpIfFalse(4, "end");
    b.CallMethod(4, "release", {4});
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnFlash), 0u, b.Finish()});
  }

  // 7. UaUltReturnBen(): computes proportional recharge and returns to Ben.
  {
    VmBuilder b;
    b.GetGlobal(0, kGPhase);
    b.Num(1, 2.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");

    b.GetGlobal(0, "gCurrentCharacter");
    b.GetGlobal(1, kGTarget);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");

    // used = clamp(60 - remaining, 0, 60); cooldown = clamp(used / 3, 0, 20)
    b.Num(0, kActiveDurationSec);
    b.GetGlobal(1, kGRemaining);
    b.BinOp(0x0Bu, 3, 0, 1);
    b.Num(4, 0.0f);
    b.BinOp(0x13u, 2, 3, 4);
    b.JumpIfFalse(2, "clamp_zero");
    b.Jump("clamp_hi");
    b.Label("clamp_zero");
    b.Num(3, 0.0f);
    b.Label("clamp_hi");
    b.BinOp(0x13u, 2, 3, 0);
    b.JumpIfFalse(2, "scale");
    b.Num(3, kActiveDurationSec);
    b.Label("scale");
    b.Num(4, kRechargeDurationSec / kActiveDurationSec);
    b.BinOp(0x0Cu, 3, 3, 4);
    b.Num(5, kRechargeDurationSec);
    b.BinOp(0x13u, 2, 3, 5);
    b.JumpIfFalse(2, "store_cd");
    b.Num(3, kRechargeDurationSec);
    b.Label("store_cd");
    // Instant recharge override when ultimate_no_cooldown is active
    b.GetGlobal(28, kGBridge);
    b.GetField(4, 28, kBridgeUltNoCooldownId);
    b.Num(5, 1.0f);
    b.BinOp(0x10u, 2, 4, 5);
    b.JumpIfFalse(2, "write_cd");
    b.Num(3, 0.0f);
    b.Label("write_cd");
    b.PutGlobal(3, kGCooldown);

    b.Num(1, 3.0f);
    b.PutGlobal(1, kGPhase);
    b.GetGlobal(7, "switch_character_cb");
    b.CallGlobal(0xF02A2526u, {7});
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnReturnBen), 0u, b.Finish()});
  }

  // 8. UaUltRequest(): transforms current normal alien into its matching Ultimate.
  {
    VmBuilder b;
    b.GetGlobal(28, kGBridge);
    b.GetField(0, 28, kBridgeUltEnabledId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");

    b.GetGlobal(0, kGReady);
    b.JumpIfFalse(0, "end");
    b.GetGlobal(0, kGPhase);
    b.Num(1, 0.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");

    // Busy / loading guards
    for (uint32_t flag : {0x597A958Au, 0xC16EF1C4u}) {
      const std::string lbl = "clear_" + std::to_string(flag);
      b.GetGlobal(0, flag);
      b.JumpIfFalse(0, lbl);
      b.Jump("end");
      b.Label(lbl);
    }

    b.Nil(3);
    b.GetGlobal(0, "gCurrentCharacter");
    for (const auto& [normal_id, ult_id] : kUltimatePairs) {
      const std::string next_lbl = "next_" + std::to_string(normal_id);
      b.Num(1, static_cast<float>(normal_id));
      b.BinOp(0x10u, 2, 0, 1);
      b.JumpIfFalse(2, next_lbl);
      b.Num(3, static_cast<float>(ult_id));
      b.Jump("matched");
      b.Label(next_lbl);
    }
    b.Jump("end");

    b.Label("matched");
    // Verify target form exists in gFormData (guards Form 24 when UCB expansion is absent)
    b.GetGlobal(5, "gFormData");
    b.JumpIfFalse(5, "end");
    b.GetIndex(6, 5, 3);
    b.JumpIfFalse(6, "end");
    b.PutGlobal(3, kGTarget);
    b.PutGlobal(0, 0xF495406Au);
    b.Num(1, 1.0f);
    b.PutGlobal(1, kGPhase);
    b.CallGlobal("switch_to_ultimate");
    b.CallGlobal(kFnFlash);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnRequest), 0u, b.Finish()});
  }

  // 8b. UaGameplayMods(): applies Infinite Energy, God Mode (Training), and Hardcore (50% HP cap).
  {
    VmBuilder b;
    b.GetGlobal(28, kGBridge);
    b.JumpIfFalse(28, "end");
    b.GetGlobal(5, "player");
    b.JumpIfFalse(5, "end");
    b.CallMethod(5, "person", {5}, 6);
    b.JumpIfFalse(6, "end");

    // Infinite Energy
    b.GetField(0, 28, kBridgeInfEnergyId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "chk_god");
    b.CallMethod(6, "getmaxenergy", {6}, 7);
    b.CallMethod(6, "setenergy", {6, 7});

    // God Mode (Training: keep health at max)
    b.Label("chk_god");
    b.GetField(0, 28, kBridgeGodModeId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "chk_hardcore");
    b.CallMethod(6, "getmaxhealth", {6}, 7);
    b.CallMethod(6, "sethealth", {6, 7});
    b.Jump("end");

    // Hardcore Mode (cap effective health to 50% of max)
    b.Label("chk_hardcore");
    b.GetField(0, 28, kBridgeHardcoreId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");
    b.CallMethod(6, "getmaxhealth", {6}, 7);
    b.Num(3, 0.5f);
    b.BinOp(0x0Cu, 7, 7, 3);  // cap = max * 0.5
    b.CallMethod(6, "gethealth", {6}, 8);
    b.BinOp(0x13u, 2, 8, 7);  // if health > cap
    b.JumpIfFalse(2, "end");
    b.CallMethod(6, "sethealth", {6, 7});

    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnGameplayMods), 0u, b.Finish()});
  }

  // 9. UaUltUpdate(): runs every gameplay frame after switch_form_update's built-in guards.
  {
    VmBuilder b;
    b.CallGlobal(kFnInitBridge);
    // Always consume button edge even if dead/disabled so stale clicks don't fire later.
    b.GetGlobal(28, kGBridge);
    b.GetField(15, 28, kBridgeUltButtonId);

    b.GetGlobal(1, "player");
    b.JumpIfFalse(1, "end");
    b.CallMethod(1, "person", {1}, 2);
    b.JumpIfFalse(2, "end");
    b.CallMethod(2, "isdead", {2}, 3);
    b.JumpIfFalse(3, "alive");
    b.Num(1, 0.0f);
    b.PutGlobal(1, kGPhase);
    b.PutGlobal(1, kGRemaining);
    b.Nil(1);
    b.PutGlobal(1, kGTarget);
    b.Jump("end");

    b.Label("alive");
    b.CallGlobal(kFnLoad);
    b.CallGlobal(kFnGameplayMods);
    b.CallGlobal(kFnMcUpdate);

    // Phase state advancement
    b.GetGlobal(0, kGPhase);

    // Phase 1 (activating): wait until gCurrentCharacter == target and busy flags clear
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "chk_phase3");
    b.GetGlobal(3, "gCurrentCharacter");
    b.GetGlobal(4, kGTarget);
    b.BinOp(0x10u, 2, 3, 4);
    b.JumpIfFalse(2, "after_advance");
    for (uint32_t flag : {0x597A958Au, 0xC16EF1C4u}) {
      const std::string lbl = "act_ok_" + std::to_string(flag);
      b.GetGlobal(3, flag);
      b.JumpIfFalse(3, lbl);
      b.Jump("after_advance");
      b.Label(lbl);
    }
    b.Num(3, 2.0f);
    b.PutGlobal(3, kGPhase);
    b.Num(3, kActiveDurationSec);
    b.PutGlobal(3, kGRemaining);
    b.Jump("after_advance");

    // Phase 3 (returning): wait until gCurrentCharacter == Ben (17) and busy flags clear
    b.Label("chk_phase3");
    b.Num(1, 3.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "chk_timed");
    b.GetGlobal(3, "gCurrentCharacter");
    b.Num(4, kBenFormId);
    b.BinOp(0x10u, 2, 3, 4);
    b.JumpIfFalse(2, "after_advance");
    for (uint32_t flag : {0x597A958Au, 0xC16EF1C4u}) {
      const std::string lbl = "ret_ok_" + std::to_string(flag);
      b.GetGlobal(3, flag);
      b.JumpIfFalse(3, lbl);
      b.Jump("after_advance");
      b.Label(lbl);
    }
    b.Num(3, 4.0f);
    b.PutGlobal(3, kGPhase);
    b.GetGlobal(3, kGCooldown);
    b.PutGlobal(3, kGRemaining);
    b.Jump("after_advance");

    // Phase 2 (active) or Phase 4 (recharging)
    b.Label("chk_timed");
    b.Num(1, 2.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "chk_phase4");
    b.GetGlobal(3, "gCurrentCharacter");
    b.GetGlobal(4, kGTarget);
    b.BinOp(0x10u, 2, 3, 4);
    b.JumpIfFalse(2, "reset_phase");
    b.Jump("tick_timer");

    b.Label("chk_phase4");
    b.Num(1, 4.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "after_advance");
    b.GetGlobal(3, "gCurrentCharacter");
    b.Num(4, kBenFormId);
    b.BinOp(0x10u, 2, 3, 4);
    b.JumpIfFalse(2, "reset_phase");

    b.Label("tick_timer");
    // Infinite Ultimate time: when in phase 2 and ultimate_infinite_time == 1, skip draining timer.
    b.Num(1, 2.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "do_tick_dt");
    b.GetGlobal(28, kGBridge);
    b.GetField(4, 28, kBridgeUltInfTimeId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 4, 1);
    b.JumpIfFalse(2, "do_tick_dt");
    b.Jump("update_meter");

    b.Label("do_tick_dt");
    b.GetGlobal(28, kGBridge);
    b.GetField(5, 28, kBridgeUltDeltaId);
    b.Num(6, 0.0f);
    b.BinOp(0x13u, 2, 5, 6);  // dt > 0
    b.JumpIfFalse(2, "update_meter");
    b.GetGlobal(3, kGRemaining);
    b.BinOp(0x0Bu, 3, 3, 5);  // remaining -= dt
    b.BinOp(0x13u, 2, 3, 6);  // > 0
    b.JumpIfFalse(2, "timer_expired");
    b.PutGlobal(3, kGRemaining);
    b.Jump("update_meter");

    b.Label("timer_expired");
    b.PutGlobal(6, kGRemaining);
    b.Num(1, 2.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "recharge_done");
    b.CallGlobal(kFnReturnBen);
    b.Jump("after_advance");

    b.Label("recharge_done");
    b.Num(1, 0.0f);
    b.PutGlobal(1, kGPhase);
    b.Nil(1);
    b.PutGlobal(1, kGTarget);
    b.Jump("after_advance");

    b.Label("reset_phase");
    b.Num(1, 0.0f);
    b.PutGlobal(1, kGPhase);
    b.PutGlobal(1, kGRemaining);
    b.Nil(1);
    b.PutGlobal(1, kGTarget);
    b.Jump("after_advance");

    // Sync original energy bar during phase 2 (drain) and phase 4 (refill)
    b.Label("update_meter");
    b.GetGlobal(0, kGPhase);
    b.Num(1, 2.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "meter_cd");
    b.Num(3, 1.0f / kActiveDurationSec);
    b.Jump("meter_apply");
    b.Label("meter_cd");
    b.Num(1, 4.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "after_advance");
    b.Num(3, -1.0f / kRechargeDurationSec);
    b.Label("meter_apply");
    b.GetGlobal(4, kGRemaining);
    b.BinOp(0x0Cu, 4, 4, 3);
    b.Num(1, 4.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "meter_set");
    b.Num(1, 1.0f);
    b.BinOp(0x0Au, 4, 4, 1);
    b.Label("meter_set");
    b.GetGlobal(5, "player");
    b.JumpIfFalse(5, "after_advance");
    b.CallMethod(5, "person", {5}, 6);
    b.JumpIfFalse(6, "after_advance");
    b.CallMethod(6, "getmaxenergy", {6}, 7);
    b.BinOp(0x0Cu, 7, 7, 4);
    b.CallMethod(6, "setenergy", {6, 7});

    // Handle L3 / F button trigger
    b.Label("after_advance");
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 15, 1);
    b.JumpIfFalse(2, "end");

    b.GetGlobal(0, kGPhase);
    b.Num(1, 2.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "try_activate");
    b.CallGlobal(kFnReturnBen);
    b.Jump("end");

    b.Label("try_activate");
    b.CallGlobal(kFnRequest);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnUpdate), 0u, b.Finish()});
  }

  // 10. Master Control Wheel Paging (LT + RT cycles extra alien pages safely)
  // 10a. UaMcRestore(): puts back the player's original 4 wheel slots.
  {
    VmBuilder b;
    b.GetGlobal(0, kGMcBase);
    b.JumpIfFalse(0, "end");
    b.GetGlobal(1, "gFormHotKey");
    b.JumpIfFalse(1, "end");
    for (int i = 1; i <= 4; ++i) {
      b.Num(2, static_cast<float>(i));
      b.GetIndex(3, 0, 2);
      b.GetIndex(4, 1, 2);
      b.PutField(4, DsCrc32Lower("formID"), 3);
    }
    b.Num(1, 0.0f);
    b.PutGlobal(1, kGMcPage);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnMcRestore), 0u, b.Finish()});
  }

  // 10b. UaMcLoad(): discovers all available extra aliens in gFormData and queues sequential load.
  {
    VmBuilder b;
    b.GetGlobal(28, kGBridge);
    b.JumpIfFalse(28, "end");
    b.GetField(0, 28, kBridgeMasterControlId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");
    b.GetGlobal(0, kGMcActive);
    b.JumpIfFalse(0, "start");
    b.Jump("end");

    b.Label("start");
    b.GetGlobal(1, "gFormHotKey");
    b.JumpIfFalse(1, "end");
    b.GetGlobal(5, "gFormData");
    b.JumpIfFalse(5, "end");

    b.NewTable(0);  // base[1..4]
    for (int i = 1; i <= 4; ++i) {
      b.Num(2, static_cast<float>(i));
      b.GetIndex(3, 1, 2);
      b.JumpIfFalse(3, "end");
      b.GetField(4, 3, "formID");
      b.JumpIfFalse(4, "end");
      b.PutIndex(0, 2, 4);
    }
    b.PutGlobal(0, kGMcBase);

    b.NewTable(6);  // extra[1..count]
    b.Num(7, 0.0f); // count
    for (size_t idx = 0; idx < kMasterControlCandidates.size(); ++idx) {
      const uint32_t fid = kMasterControlCandidates[idx];
      const std::string skip_lbl = "mc_skip_" + std::to_string(fid);
      b.Num(8, static_cast<float>(fid));
      b.GetIndex(9, 5, 8);
      b.JumpIfFalse(9, skip_lbl);  // only include forms present in gFormData
      for (int s = 1; s <= 4; ++s) {
        const std::string neq_lbl = "mc_neq_" + std::to_string(fid) + "_" + std::to_string(s);
        b.Num(2, static_cast<float>(s));
        b.GetIndex(10, 0, 2);
        b.BinOp(0x10u, 11, 8, 10);
        b.JumpIfFalse(11, neq_lbl);
        b.Jump(skip_lbl);  // already in player's base 4
        b.Label(neq_lbl);
      }
      b.Num(2, 1.0f);
      b.BinOp(0x0Au, 7, 7, 2);  // count += 1
      b.PutIndex(6, 7, 8);
      b.Label(skip_lbl);
    }

    b.PutGlobal(6, kGMcExtra);
    b.PutGlobal(7, kGMcCount);
    b.Num(1, 0.0f);
    b.BinOp(0x13u, 2, 7, 1);
    b.JumpIfFalse(2, "end");

    b.Num(1, 2.0f);
    b.BinOp(0x0Cu, 4, 7, 1);  // pending = count * 2
    b.PutGlobal(4, kGMcPending);
    b.Bool(1, true);
    b.PutGlobal(1, kGMcActive);
    b.Bool(1, false);
    b.PutGlobal(1, kGMcReady);
    b.Num(1, 0.0f);
    b.PutGlobal(1, kGMcPage);
    b.Num(1, 1.0f);
    b.PutGlobal(1, kGMcNext);
    b.CallGlobal(kFnMcLoadNext);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnMcLoad), 0u, b.Finish()});
  }

  // 10c. UaMcLoadNext(): streams 1 extra alien's characterFile + desc pair at a time.
  {
    VmBuilder b;
    b.GetGlobal(0, kGMcNext);
    b.GetGlobal(1, kGMcCount);
    b.Num(2, 1.0f);
    b.BinOp(0x0Au, 1, 1, 2);
    b.BinOp(0x12u, 2, 0, 1);  // next < count + 1
    b.JumpIfFalse(2, "end");

    b.Num(1, 1.0f);
    b.BinOp(0x0Au, 1, 0, 1);
    b.PutGlobal(1, kGMcNext);
    b.Num(1, 2.0f);
    b.PutGlobal(1, kGMcPair);

    b.GetGlobal(3, kGMcExtra);
    b.GetIndex(4, 3, 0);
    b.GetGlobal(5, "gFormData");
    b.GetIndex(6, 5, 4);
    b.JumpIfFalse(6, "end");

    b.GetGlobal(7, 0xF3D407B1u);
    b.CallMethod(7, "getcurrentmission", {7}, 8);
    b.GetGlobal(9, kFnMcLoaded);

    b.GetGlobal(10, 0x0BFBFD2Du);
    b.GetField(11, 6, "characterFile");
    b.CallMethod(8, 0xBC35779Cu, {8, 10, 11, 9});

    b.GetGlobal(10, 0x79C61E79u);
    b.GetField(11, 6, 0x7FB535F8u);
    b.CallMethod(8, 0x1A7328ABu, {8, 10, 11, 9});

    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnMcLoadNext), 0u, b.Finish()});
  }

  // 10d. UaMcLoaded(result): advances sequential extra alien stream.
  {
    VmBuilder b;
    b.GetGlobal(1, kGMcActive);
    b.JumpIfFalse(1, "end");
    b.GetGlobal(1, kGMcPending);
    b.Num(2, 0.0f);
    b.BinOp(0x13u, 3, 1, 2);
    b.JumpIfFalse(3, "end");
    b.Num(2, 1.0f);
    b.BinOp(0x0Bu, 1, 1, 2);
    b.PutGlobal(1, kGMcPending);

    b.GetGlobal(1, kGMcPair);
    b.Num(2, 1.0f);
    b.BinOp(0x0Bu, 1, 1, 2);
    b.PutGlobal(1, kGMcPair);
    b.Num(2, 0.0f);
    b.BinOp(0x10u, 3, 1, 2);
    b.JumpIfFalse(3, "end");

    b.GetGlobal(1, kGMcPending);
    b.BinOp(0x10u, 3, 1, 2);
    b.JumpIfFalse(3, "next");
    b.Bool(1, true);
    b.PutGlobal(1, kGMcReady);
    b.Jump("end");

    b.Label("next");
    b.CallGlobal(kFnMcLoadNext);
    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnMcLoaded), 1u, b.Finish()});
  }

  // 10e. UaMcUnload(): clean unload of extra Master Control aliens on level exit.
  {
    VmBuilder b;
    b.GetGlobal(0, kGMcActive);
    b.JumpIfFalse(0, "clear");
    b.CallGlobal(kFnMcRestore);

    b.GetGlobal(1, 0xF3D407B1u);
    b.CallMethod(1, "getcurrentmission", {1}, 2);
    b.GetGlobal(3, kGMcExtra);
    b.GetGlobal(4, "gFormData");
    b.GetGlobal(12, kGMcCount);
    b.JumpIfFalse(12, "clear");

    for (size_t i = 1; i <= kMasterControlCandidates.size(); ++i) {
      const std::string done_lbl = "mc_un_skip_" + std::to_string(i);
      b.Num(5, static_cast<float>(i));
      b.BinOp(0x13u, 13, 5, 12);  // i > count
      b.JumpIfFalse(13, "mc_un_do_" + std::to_string(i));
      b.Jump("clear");
      b.Label("mc_un_do_" + std::to_string(i));
      b.GetIndex(6, 3, 5);
      b.JumpIfFalse(6, done_lbl);
      b.GetIndex(7, 4, 6);
      b.JumpIfFalse(7, done_lbl);
      b.GetGlobal(8, 0x93ACA275u);
      b.GetField(9, 7, "character");
      b.CallMethod(8, "removecharacter", {8, 9});
      b.GetGlobal(8, 0x0BFBFD2Du);
      b.GetField(9, 7, "characterFile");
      b.Bool(10, true);
      b.CallMethod(2, "unloaddata", {2, 8, 9, 10});
      b.GetGlobal(8, 0x79C61E79u);
      b.GetField(9, 7, 0x7FB535F8u);
      b.CallMethod(2, "unloaddesc", {2, 8, 9});
      b.Label(done_lbl);
    }

    b.Label("clear");
    for (std::string_view g : {kGMcActive, kGMcReady, kGMcBase, kGMcExtra, kGMcCount, kGMcNext,
                               kGMcPending, kGMcPair, kGMcPage}) {
      b.Nil(1);
      b.PutGlobal(1, g);
    }
    b.Return();
    out.push_back({DsCrc32Lower(kFnMcUnload), 0u, b.Finish()});
  }

  // 10f. UaMcUpdate(): switches gFormHotKey[1..4].formID when LT + RT pages the wheel.
  {
    VmBuilder b;
    b.GetGlobal(0, kGMcReady);
    b.JumpIfFalse(0, "end");
    b.GetGlobal(28, kGBridge);
    b.JumpIfFalse(28, "end");
    b.GetField(0, 28, kBridgeMasterControlId);
    b.Num(1, 1.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "end");

    b.GetField(0, 28, kBridgeWheelPageId);  // desired page (0 = base, 1..N = extra pages)
    b.GetGlobal(1, kGMcPage);
    b.BinOp(0x11u, 2, 0, 1);  // !=
    b.JumpIfFalse(2, "end");
    b.PutGlobal(0, kGMcPage);

    b.Num(1, 0.0f);
    b.BinOp(0x10u, 2, 0, 1);
    b.JumpIfFalse(2, "apply_extra");
    b.CallGlobal(kFnMcRestore);
    b.Jump("end");

    b.Label("apply_extra");
    b.GetGlobal(3, kGMcExtra);
    b.GetGlobal(4, kGMcCount);
    b.GetGlobal(5, "gFormHotKey");
    b.GetGlobal(6, kGMcBase);
    b.JumpIfFalse(3, "end");
    b.JumpIfFalse(4, "end");
    b.JumpIfFalse(5, "end");
    // start_idx = (page - 1) * 4 + 1
    b.Num(1, 1.0f);
    b.BinOp(0x0Bu, 7, 0, 1);  // page - 1
    b.Num(1, 4.0f);
    b.BinOp(0x0Cu, 7, 7, 1);  // (page - 1) * 4
    for (int slot = 1; slot <= 4; ++slot) {
      const std::string fallback_lbl = "mc_fb_" + std::to_string(slot);
      const std::string write_lbl = "mc_wr_" + std::to_string(slot);
      b.Num(8, static_cast<float>(slot));
      b.BinOp(0x0Au, 9, 7, 8);   // idx = (page - 1) * 4 + slot
      b.BinOp(0x13u, 10, 9, 4);  // if idx > count -> wrap/fallback to base slot
      b.JumpIfFalse(10, "mc_pick_" + std::to_string(slot));
      b.Jump(fallback_lbl);
      b.Label("mc_pick_" + std::to_string(slot));
      b.GetIndex(11, 3, 9);
      b.JumpIfFalse(11, fallback_lbl);
      b.Jump(write_lbl);
      b.Label(fallback_lbl);
      b.GetIndex(11, 6, 8);
      b.Label(write_lbl);
      b.GetIndex(12, 5, 8);
      b.PutField(12, DsCrc32Lower("formID"), 11);
    }

    b.Label("end");
    b.Return();
    out.push_back({DsCrc32Lower(kFnMcUpdate), 0u, b.Finish()});
  }

  return out;
}

}  // namespace

bool PatchGlobalsDsForUltimateAnytime(const std::vector<uint8_t>& original_ds,
                                      std::vector<uint8_t>& out_patched,
                                      const std::vector<uint8_t>* extra_forms_ds,
                                      const std::vector<uint8_t>* upgrade_init_code,
                                      bool enable_expansion_wheel) {
  out_patched.clear();
  if (original_ds.size() < 8u || ReadBE32(original_ds.data()) != kDsMagic) {
    REXLOG_WARN("UltimateAnytime: globals.ds magic mismatch");
    return false;
  }

  const uint32_t rec_count = ReadBE32(original_ds.data() + 4u);
  size_t pos = 8u;
  std::vector<DsRecord> recs;
  recs.reserve(rec_count + 16u);

  for (uint32_t i = 0; i < rec_count; ++i) {
    if (pos + 12u > original_ds.size()) {
      return false;
    }
    DsRecord rec;
    rec.id = ReadBE32(original_ds.data() + pos);
    rec.argc = ReadBE32(original_ds.data() + pos + 4u);
    const uint32_t wcnt = ReadBE32(original_ds.data() + pos + 8u);
    pos += 12u;
    if (pos + static_cast<size_t>(wcnt) * 4u > original_ds.size()) {
      return false;
    }
    rec.words.resize(wcnt);
    for (uint32_t w = 0; w < wcnt; ++w) {
      rec.words[w] = ReadBE32(original_ds.data() + pos + static_cast<size_t>(w) * 4u);
    }
    pos += static_cast<size_t>(wcnt) * 4u;
    recs.push_back(std::move(rec));
  }

  const uint32_t id_update = DsCrc32Lower("switch_form_update");
  const uint32_t id_destroy = DsCrc32Lower("destroy_form_switching");
  constexpr uint32_t id_load = 0xAAC6A726u;
  constexpr uint32_t id_restore_hotkeys = 0xA67003D2u;
  constexpr uint32_t id_upgrade_init = 0x5B258DCDu;

  bool hooked_update = false;
  bool hooked_destroy = false;
  bool hooked_load = false;
  bool hooked_restore = false;
  bool patched_upgrade_init = false;
  bool patched_wheel_gate = false;

  for (auto& rec : recs) {
    if (rec.id == id_update) {
      if (enable_expansion_wheel) {
        // Expand normal-alien wheel gate (allows opening wheel while in Forms 19..23)
        // Pattern from AllAliensPatch.cs: [0x00040317, 0x39a39c8c, ..., 0x05041b13, 0x0006050f]
        size_t gate = 0;
        bool found_gate = false;
        for (size_t i = 0; i + 6u <= rec.words.size();) {
          if (rec.words[i] == 0x00040317u && rec.words[i + 1u] == 0x39A39C8Cu &&
              rec.words[i + 4u] == 0x05041B13u && rec.words[i + 5u] == 0x0006050Fu) {
            gate = i + 6u;
            found_gate = true;
            break;
          }
          const size_t len = InsnWordLength(rec.words, i);
          if (len == 0) break;
          i += len;
        }
        if (found_gate) {
          constexpr std::array<float, 5> kExpForms = {19.0f, 20.0f, 21.0f, 22.0f, 23.0f};
          std::vector<uint32_t> extra_gate;
          extra_gate.reserve(kExpForms.size() * 4u);
          for (float fid : kExpForms) {
            extra_gate.push_back(0x00000403u);
            extra_gate.push_back(FloatToBits(fid));
            extra_gate.push_back(0x05041B10u);
            extra_gate.push_back(0x06050615u);
          }
          const uint32_t shift = static_cast<uint32_t>(extra_gate.size());
          for (size_t at = 0; at < rec.words.size();) {
            const uint32_t w = rec.words[at];
            const uint32_t op = w & 0xFFu;
            if (op == 0x1Du) {
              const uint32_t tgt = w >> 8;
              if (tgt > gate) rec.words[at] = ((tgt + shift) << 8) | op;
            } else if (op == 0x1Eu || op == 0x1Fu) {
              const uint32_t tgt = w >> 16;
              if (tgt > gate) rec.words[at] = ((tgt + shift) << 16) | (w & 0xFFFFu);
            }
            const size_t len = InsnWordLength(rec.words, at);
            if (len == 0) break;
            at += len;
          }
          rec.words.insert(rec.words.begin() + static_cast<std::ptrdiff_t>(gate),
                           extra_gate.begin(), extra_gate.end());
          patched_wheel_gate = true;
        }
      }
      hooked_update = InsertZeroArgCallAt(rec.words, 34u, DsCrc32Lower("UaUltUpdate"));
    } else if (rec.id == id_destroy) {
      hooked_destroy = InsertZeroArgCallAt(rec.words, 0u, DsCrc32Lower("UaUltUnload"));
    } else if (rec.id == id_load) {
      hooked_load = InsertZeroArgCallAt(rec.words, 87u, DsCrc32Lower("UaUltLoad"));
    } else if (rec.id == id_restore_hotkeys) {
      hooked_restore = InsertZeroArgCallAt(rec.words, 0u, DsCrc32Lower("UaMcRestore"));
    } else if (rec.id == id_upgrade_init && upgrade_init_code && !upgrade_init_code->empty() &&
               (upgrade_init_code->size() % 4u) == 0u) {
      const size_t wcnt = upgrade_init_code->size() / 4u;
      rec.words.resize(wcnt);
      for (size_t w = 0; w < wcnt; ++w) {
        rec.words[w] = ReadBE32(upgrade_init_code->data() + w * 4u);
      }
      patched_upgrade_init = true;
    }
  }

  if (!hooked_update || !hooked_destroy || !hooked_load) {
    REXLOG_WARN("UltimateAnytime: failed to hook globals.ds (update={} destroy={} load={})",
                hooked_update, hooked_destroy, hooked_load);
    return false;
  }
  if (enable_expansion_wheel) {
    REXLOG_INFO("CosmicExpansion: globals.ds hooks (wheel_gate={} upgrade_init={} restore={})",
                patched_wheel_gate, patched_upgrade_init, hooked_restore);
  }

  auto added = BuildUltimateAnytimeRecords();
  for (auto& rec : added) {
    recs.push_back(std::move(rec));
  }

  // Optional expansion form registration records (mods/cosmic_expansion/global/scripts/extra_forms.ds)
  if (extra_forms_ds && extra_forms_ds->size() >= 8u &&
      ReadBE32(extra_forms_ds->data()) == kDsMagic) {
    const uint32_t extra_cnt = ReadBE32(extra_forms_ds->data() + 4u);
    size_t epos = 8u;
    size_t merged_cnt = 0;
    for (uint32_t i = 0; i < extra_cnt; ++i) {
      if (epos + 12u > extra_forms_ds->size()) break;
      DsRecord erec;
      erec.id = ReadBE32(extra_forms_ds->data() + epos);
      erec.argc = ReadBE32(extra_forms_ds->data() + epos + 4u);
      const uint32_t ewcnt = ReadBE32(extra_forms_ds->data() + epos + 8u);
      epos += 12u;
      if (epos + static_cast<size_t>(ewcnt) * 4u > extra_forms_ds->size()) break;
      erec.words.resize(ewcnt);
      for (uint32_t w = 0; w < ewcnt; ++w) {
        erec.words[w] = ReadBE32(extra_forms_ds->data() + epos + static_cast<size_t>(w) * 4u);
      }
      epos += static_cast<size_t>(ewcnt) * 4u;
      bool replaced = false;
      for (auto& existing : recs) {
        if (existing.id == erec.id) {
          existing = std::move(erec);
          replaced = true;
          break;
        }
      }
      if (!replaced) recs.push_back(std::move(erec));
      ++merged_cnt;
    }
    if (merged_cnt > 0) {
      REXLOG_INFO("CosmicExpansion: merged {} expansion VM record(s) into globals.ds", merged_cnt);
    }
  }

  out_patched.reserve(original_ds.size() + 8192u);
  AppendBE32(out_patched, kDsMagic);
  AppendBE32(out_patched, static_cast<uint32_t>(recs.size()));
  for (const auto& rec : recs) {
    AppendBE32(out_patched, rec.id);
    AppendBE32(out_patched, rec.argc);
    AppendBE32(out_patched, static_cast<uint32_t>(rec.words.size()));
    for (uint32_t w : rec.words) {
      AppendBE32(out_patched, w);
    }
  }

  REXLOG_INFO("UltimateAnytime: patched globals.ds in memory ({} -> {} records, {} -> {} bytes)",
              rec_count, recs.size(), original_ds.size(), out_patched.size());
  return true;
}

}  // namespace cosmic
