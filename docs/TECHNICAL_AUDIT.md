# Fase 12 — Auditoria Técnica & Decodificação dos 3 Jogos de Ben 10 (Xbox 360)

> [!NOTE]
> Documento de referência técnica 100% *clean-room* gerado por inspeção somente-leitura das pastas `extracted/` locais dos 3 jogos. Nenhum arquivo protegido por direitos autorais é redistribuído.

---

## 1. Visão Comparativa Geral dos 3 Jogos

| Propriedade | *Alien Force: Vilgax Attacks* | *Ultimate Alien: Cosmic Destruction* | *Ben 10: Omniverse* |
| :--- | :--- | :--- | :--- |
| **Title ID (Xbox 360)** | `445007DC` | `445007F7` | `44500802` |
| **Desenvolvedora / Engine** | Papaya Studio (`vaps` v1.3 + Vicious Script) | Papaya Studio (`vaps` v1.3 + Vicious Script) | Monkey Bar Games (**Vicious Engine 2**) |
| **Tamanho do `default.xex`** | `8,26 MB` | `7,35 MB` | `5,23 MB` |
| **Total de Arquivos / Tamanho** | `451` arquivos (`2.659,1 MB`) | `1.352` arquivos (`5.183,6 MB`) | `6.720` arquivos (`2.888,5 MB`) |
| **Container Principal** | `.xbx` (`vaps` `0x00010003`, big-endian) | `.xbx` (`vaps` `0x00010003`, big-endian) | `.et` / `.map` / `.rgn` (`2FA9C056 CD332E57` + **LZF 32 KB** → `FAAFFAAF`) |
| **Scripts / Tabelas** | `.ds` (42) + `.ddf` (11), magic `0x1BADBABE` | `.ds` (27) + `.ddf` (95), magic `0x1BADBABE` | Embutidos nos containers `FAAFFAAF` + `.loc` (1.170) |
| **Áudio** | FMOD `.fsb` (45) / `.fev` (9) | FMOD `.fsb` (51) / `.fev` (9) + Banks 22/24 | `.str` (5.339 arquivos **XMA2** `0x0166`, 44.1 kHz) |
| **Vídeos (FMV)** | 23 `.wmv` (`1.090,5 MB`) | 26 `.wmv` (`1.379,9 MB`) | 6 `.wmv` (`10,0 MB`, apenas logos) |
| **Shaders** | Embutidos no XEX / `.xbx` | 453 `.vsc` + 453 `.psc` em `global/shaders/` | Embutidos em `RenderConfig/` + `.rgn` |

---

## 2. *Ben 10: Alien Force – Vilgax Attacks* (`445007DC`)

### 2.1 Estrutura de Diretórios (`19` pastas raiz)
- `global/` (`120` arquivos): `global.xbx`, `gtex_s.xbx`, bancos de animação `a_<id>.xbx`, VFX `e_<id>.xbx`, `scripts/` (`globals.ds`, `char.ddf`, `player.ddf`, `missions.ddf`, `effects.ddf`, `sounds.ddf`, `sndbnk.ddf`).
- `fmv/` (`23` `.wmv`): logos (`cartnet.wmv`, `d3.wmv`, `havok.wmv`, `papaya.wmv`) + cutscenes da campanha.
- **13 pastas de fases:** `l_bell`, `l_belr`, `l_vulp`, `l_terr`, `l_ence`, `l_anur`, `l_moro`, `l_null`, `l_spc1..l_spc5`, além de `l_titl` e `l_cred`.

### 2.2 Formato `vaps` v1.3 (`0x00010003`) & Sub-bancos Encontrados
- **Header (`0x100` bytes):** `magic='vaps'`, `ver=0x00010003`, `count`, `flags` (`0x80c00` arquivo raiz; `0x71c00` geo/tex; `0x31c00` anim; `0x41c00` skel/clip/vfx; `0x51c00` áudio/skin), `payload_sz`, `hdr_sz`.
- **Tabela Hash:** `nb` buckets (`buckets[b]` = índice inicial dos itens com `eid % nb == b`), seguido de `ne` descritores de 12 bytes (`uint32 id, uint32 raw_size, uint32 rel_offset`).
- **Todos os Bank IDs encontrados no VA:** `{0, 3, 4, 5, 6, 9, 12, 13, 14, 22}`.

### 2.3 Catálogo Decodificado dos 10 Aliens Jogáveis (`global/scripts/char.ddf` — 42 registros, stride `408` bytes)
| Alien | Registro `char.ddf` | Skeleton ID (`Bank 12`) | Ossos | Mesh ID (`l_bell_d.xbx`) | Animações (`global/`) |
| :--- | :--- | :---: | :---: | :---: | :--- |
| **Ben (Player)** | `character_player` | `0xbbe3c047` | 64 | `0x1bf4b1d1` | `a_plyr.xbx` |
| **Swampfire** | `character_swampfire` | `0x890287ee` | 45 | `0x92398989` | `a_sf.xbx` / `e_sf.xbx` |
| **Humungousaur** | `character_humongousaur` | `0xb576d038` | 54 | `0xd766c92c` | `a_hm.xbx` / `e_hm.xbx` |
| **Big Chill** | `character_bigchill` | `0x803441d4` | 60 | `0xba9f5d81` | `a_bc.xbx` / `e_bc.xbx` |
| **Echo Echo** | `character_echo` | `0x182eb60b` | 52 | `0x01e2970b` | `a_ec.xbx` / `e_ec.xbx` |
| **Spidermonkey** | `character_spidermonkey` | `0x70810b48` | 62 | `0x1291125c` | `a_sm.xbx` / `e_sm.xbx` |
| **Chromastone** | `character_chromastone` | `0x3720129f` | 51 | `0xfa24d9c3` | `a_cs.xbx` / `e_cs.xbx` |
| **Jetray** | `character_jetray` | `0x329772a9` | 53 | `0x7efe7b3b` | `a_jr.xbx` / `e_jr.xbx` |
| **Goop** | `character_goop` | `0x6faa2c8a` | 55 | `0x76660d8a` | `a_gp.xbx` / `e_gp.xbx` |
| **Cannonbolt** | `character_cannonbolt` | `0x8b21e1f6` | 45 | `0x58ec2e03` | `a_cb.xbx` / `e_cb.xbx` |
| **Brainstorm** | `character_brainstorm` | `0x8156d771` | 50 | `0x529b1884` | `a_bs.xbx` / `e_bs.xbx` |

### 2.4 Endereços-Chave (`default.xex`)
- **VM `GetField` (`0x1BADBABE`):** `sub_822268D0` (ponte `va_mod_bridge`: `0x5E6F7A81/82/83`, dispatcher por frame `0x4F573077`).
- **Kernel Hook:** `XFileSectorInformation` (`2048` bytes/setor).

---

## 3. *Ben 10 Ultimate Alien: Cosmic Destruction* (`445007F7`)

### 3.1 Estrutura de Diretórios (`14` pastas raiz)
- `global/` (`981` arquivos): 16 pacotes de aliens `g_*.xbx`, `a_plyr.xbx`, `global.xbx`, `gtex_s.xbx` (`56,9 MB`), `shaders/` (`453` `.vsc` + `453` `.psc`), `scripts/` (`73` registros em `char.ddf` com stride `460` bytes + `16` arquivos `atk_*.ddf`).
- **8 fases de campanha:** `l_pari` (Paris), `l_tokn` / `l_tokd` (Tóquio), `l_chin` (China), `l_romn` / `l_romd` (Roma), `l_mili` (Base Militar), `l_rush` (Monte Rushmore), além de `l_titl` e `l_cred`.
- **Todos os Bank IDs encontrados no CD:** `{0, 3, 4, 5, 6, 9, 12, 13, 14, 22, 24}`.

### 3.2 Catálogo Completo dos 16 Pacotes `global/g_*.xbx`
| Arquivo | Tamanho | Alien | Skeleton ID (`B12`) | Ossos | Mesh ID (`B4/B22`) | Tex (`B0`) | Mat (`B3`) | Geo (`B4`) | Anims (`B9`) | Clips (`B13`) | VFX (`B14`) |
| :--- | :---: | :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| `g_ad.xbx` | 3.581 KB | Armodrillo | `0xfd6d1df9` | 49 | `0x2ea0d20c` | 11 | 10 | 10 | 3.716 | 57 | 21 |
| `g_af.xbx` | 3.966 KB | AmpFibian | `0x9e18d410` | 48 | `0x8523da77` | 13 | 10 | 10 | 3.271 | 51 | 21 |
| `g_bc.xbx` | 4.603 KB | Big Chill | `0xcdfce0df` | 61 | `0xf757fc8a` | 15 | 50 | 17 | 5.106 | 66 | 72 |
| `g_ec.xbx` | 3.100 KB | Echo Echo | `0x182eb60b` | 52 | `0x01e2970b` | 8 | 5 | 5 | 3.135 | 64 | 19 |
| `g_hm.xbx` | 4.175 KB | Humungousaur | `0xb576d038` | 53 | `0xd766c92c` | 8 | 8 | 8 | 3.176 | 54 | 15 |
| `g_nr.xbx` | 5.577 KB | NRG | `0xd8287e4a` | 37 | `0x783f0fdc` | 18 | 21 | 11 | 2.929 | 56 | 35 |
| `g_ra.xbx` | 2.032 KB | **Rath (X360)** | `0x61310716` | 51 | `0x78fd2616` | 9 | 10 | 10 | 2.969 | 49 | 22 |
| `g_sf.xbx` | 3.047 KB | Swampfire | `0x890287ee` | 45 | `0x92398989` | 7 | 37 | 22 | 3.190 | 59 | 52 |
| `g_sm.xbx` | 3.076 KB | Spidermonkey | `0x70810b48` | 61 | `0x1291125c` | 9 | 7 | 5 | 5.022 | 67 | 16 |
| `g_ts.xbx` | 3.868 KB | Terraspin | `0xd8a466cb` | 34 | `0xc39f68ac` | 9 | 9 | 9 | 3.045 | 62 | 20 |
| `g_wh.xbx` | 4.254 KB | Water Hazard | `0x9dc70c80` | 54 | `0x50c3c7dc` | 8 | 3 | 3 | 4.852 | 61 | 19 |
| `g_ubc.xbx` | 2.567 KB | Ult. Big Chill | `0x93208486` | 61 | `0x5e244fda` | 17 | 17 | 17 | 3.483 | 43 | 32 |
| `g_uec.xbx` | 1.484 KB | Ult. Echo Echo | `0x899ec93d` | 45 | `0x449a0261` | 9 | 3 | 3 | 2.001 | 33 | 7 |
| `g_uhm.xbx` | 3.785 KB | Ult. Humungousaur | `0xf6e0fed2` | 54 | `0xeddbf0b5` | 13 | 5 | 5 | 2.916 | 36 | 15 |
| `g_usf.xbx` | 3.317 KB | Ult. Swampfire | `0x9bebb2da` | 57 | `0xf9fbabce` | 20 | 17 | 17 | 2.409 | 40 | 43 |
| `g_usm.xbx` | 4.489 KB | Ult. Spidermonkey | `0x2804de7c` | 62 | `0xb59c6cce` | 13 | 15 | 11 | 2.421 | 33 | 26 |

### 3.3 Deltas Binários Exatos (`VA ↔ CD`)
- **Vertex Buffer / Index Buffer:** 100% idênticos (`44` bytes/vértice + índices `16-bit`).
- **Mesh Layout (Bank 4):** VA `[0x174 hdr][VB][IB][submesh]` vs CD `[0x178 hdr (+u32 1 em +0x08)][0x68 submesh][VB][IB]`.
- **Texturas (Bank 0):** VA `00000001 013c ... 00000000` (base mip) vs CD `90434000 011c ... 00000005` (mip chain; flag `0x04xxxxxx` no descritor).
- **Animações (Bank 9 & Bank 13):** Formato **100% idêntico** (`0x10025002` no Bank 9; tamanho do registro no Bank 13 = `216 + 12 * num_bones`).

---

## 4. *Ben 10: Omniverse* (`44500802` — Vicious Engine 2)

### 4.1 Formato de Compressão Decodificado (`2FA9C056 CD332E57` + **LZF 32 KB**)
Todos os arquivos `.et` (`85`), `.map` (`12`), `.rgn` (`68`), `.ls` (`26`) e `.cin` (`2`) usam o **mesmo container comprimido por blocos LZF**:

```text
Offset  Tipo      Campo
0x00    uint64    Magic: 0x2FA9C056 CD332E57 (big-endian)
0x08    uint32    uncompressed_size (tamanho total descomprimido)
0x0C    uint32    num_blocks (ceil(uncompressed_size / 32768))
0x10    uint32[]  block_offsets[num_blocks] (offset absoluto de cada bloco LZF de 32 KB)
...     bytes[]   Fluxo LZF padrão (ctrl < 32: literal ctrl+1 bytes; ctrl >= 32: back-ref)
```

Ao descomprimir o bloco 0, obtém-se diretamente o objeto **Vicious Engine 2 (`0xFAAFFAAF`)** contendo nome simbólico (`$CHAR_*`, `$SKIN_*`, `$Lvl_*`), caminho original do 3ds Max (`Art\Characters\c_cannonbolt.max`), hierarquia de ossos (`$basebone`, `*_rootbone`, `*_pelvisbone`), meshes e texturas DXT.

### 4.2 Catálogo Decodificado de Personagens Jogáveis & Skins (`EntityTemplates/*.et`)
| Arquivo `.et` | Descomprimido | Identificador Interno | Categoria |
| :--- | :---: | :--- | :--- |
| `0E1CC266EE72FBDD.et` | 4.536 KB | `$CHAR_Ben_Teen` | Herói (Ben 16 anos) |
| `B8E0A73E928983C2.et` | 4.304 KB | `$CHAR_Ben_Young` | Herói (Ben 11 anos) |
| `B1C87DE337133473.et` | 3 KB | `$CHAR_Rook` (+ Grapple/Blaster/Sword/Staff) | Parceiro (Player 2) |
| `005CB51EBC0EF6A2.et` | 3.630 KB | `$CHAR_Cannonbolt` (+ Skins Teen/Young) | Alien Jogável |
| `1B3A70C3C731EC84.et` | 2.839 KB | `$CHAR_Arctiguana` (+ Skins Teen/Young) | Alien Jogável |
| `32D3E603FB29BCB9.et` | 2.637 KB | `$CHAR_Diamondhead` (+ Skins Teen/Young) | Alien Jogável |
| `50D991D5E96FF30D.et` | 8.853 KB | `$CHAR_Heatblast` | Alien Jogável |
| `5F9EB8AD29B7B844.et` | 4.606 KB | `$CHAR_EyeGuy` | Alien Jogável |
| `865CB6A2BC9816F6.et` | 3.194 KB | `$CHAR_Wildmutt` (+ Skins Teen/Young) | Alien Jogável |
| `91FC4C915B0DBE44.et` | 2.871 KB | `$CHAR_Wildvine` (+ Skins Teen/Young) | Alien Jogável |
| `BD87362B73748C95.et` | 2.742 KB | `$CHAR_FourArms` (+ Skins Teen/Young) | Alien Jogável |
| `C7379DFD4A7BFE15.et` | 3.442 KB | `$CHAR_Shocksquatch` | Alien Jogável |
| `E6F065615E92EEB2.et` | 10.033 KB | `$CHAR_Bloxx` | Alien Jogável |
| `F9C2A4F65CC383F7.et` | 7.248 KB | `$CHAR_Gravattack` | Alien Jogável |
| `FAA3A04D14AC74E1.et` | 3.098 KB | `$CHAR_XLR8` | Alien Jogável |
| `FD7FCA8705F1D671.et` | 3.803 KB | `$CHAR_Feedback` | Alien Jogável |
| `A761B1AEC7263828.et` | 2.700 KB | `$TEST_CHAR_Arctiguana` | **Conteúdo de Teste/Debug!** |

### 4.3 Catálogo Decodificado das 12 Fases (`Maps/*.map`)
| Arquivo `.map` | Descomprimido | Fase Interna |
| :--- | :---: | :--- |
| `AD5E48BA6819B809.map` | 10.587 KB | `$Lvl_01_TrainingTime` |
| `DE3CE3290EE35CF4.map` | 4.381 KB | `$Lvl_02_GalvanicButterfly` |
| `DA160941A43ED7C0.map` | 10.185 KB | `$Lvl_03_FutureMalFormed` |
| `3C7C19D30E4594B9.map` | 7.472 KB | `$Lvl_04_TechDifficulties` |
| `1638B40B06F80BF7.map` | 11.386 KB | `$Lvl_05_PastDue` |
| `1E336DDA3E5143F8.map` | 4.614 KB | `$Lvl_06_ExtremeEarthMakeover` |
| `BC2203A033E565CB.map` | 11.303 KB | `$Lvl_07_ThatWasThen` |
| `5FC3ECEBACFB3F7F.map` | 7.470 KB | `$Lvl_08_ThisIsNow` |
| `198154489522D0E9.map` | 7.252 KB | `$Lvl_09_WeirdScientist` |
| `7484550B7D6F731D.map` | 7.974 KB | `$Lvl_10_PlumbCrazy` |
| `1EB421CDE2C12794.map` | 12.718 KB | `$Lvl_11_TwoMalwares` |
| `931E3D2099C0769E.map` | 44.913 KB | Menu / Hub Global |

### 4.4 Endereços-Chave (`default.xex`)
- **Hook de Textura na GPU (`D3DDevice_SetTextureFetchConstant`):** `sub_822F1AE0` — intercepta texturas DXT1/3/5 (`dw1 & 0x3Fu == 0x12/0x13/0x14`) já descomprimidas em RAM física (`0xA0000000` / `0xC0000000` / `0xE0000000`), usado pelo Customizador de Cores em Tempo Real (`v0.8.0`).
- **Áudio (`Sounds/*.str` & `VoiceOvers/*.str`):** `5.339` arquivos XMA2 (`0x0166`, 2 canais, 44.1 kHz).

---

## 5. Próximas Possibilidades Desbloqueadas por Esta Auditoria
1. **Extrator/Reempacotador LZF para *Ben 10: Omniverse*:** com o algoritmo **LZF 32 KB** 100% decodificado, agora é possível extrair modelos, skins (`$SKIN_*`), texturas e textos `.loc` do *Omniverse* — além de reempacotar mods de skin/tradução diretamente na pasta `mods/`!
2. **Expansão do Importador Cross-Game (*VA → CD*):** agora temos a tabela completa dos 16 `g_*.xbx` do CD e dos 10 aliens do VA, permitindo evoluir do *Model Swap* para slots dedicados e portar também animações/efeitos.
3. **Inspeção de Conteúdo Cortado/Debug:** `$TEST_CHAR_Arctiguana` (`A761B1AEC7263828.et`) e os modelos de chefes (`$CHAR_DrAnimo`, `$CHAR_Psyphon`, `$CHAR_MalwareSecond`, `a_ghostf.xbx` no VA) já estão todos mapeados!
