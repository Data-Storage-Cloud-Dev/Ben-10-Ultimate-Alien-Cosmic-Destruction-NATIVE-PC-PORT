#pragma once

#include <string>

namespace launcher_i18n {

inline const char* Tr(const std::string& lang, const char* pt, const char* en, const char* es) {
  if (lang == "en") {
    return en;
  }
  if (lang == "es") {
    return es;
  }
  return pt;
}

}  // namespace launcher_i18n
