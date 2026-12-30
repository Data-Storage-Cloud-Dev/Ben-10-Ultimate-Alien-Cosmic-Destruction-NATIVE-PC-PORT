cmake_minimum_required(VERSION 3.25)
project(CosmicLauncher LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  imgui
  URL https://github.com/ocornut/imgui/archive/refs/tags/v1.91.9.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(imgui)

add_library(
  imgui_dx11 STATIC
  ${imgui_SOURCE_DIR}/imgui.cpp
  ${imgui_SOURCE_DIR}/imgui_draw.cpp
  ${imgui_SOURCE_DIR}/imgui_tables.cpp
  ${imgui_SOURCE_DIR}/imgui_widgets.cpp
  ${imgui_SOURCE_DIR}/backends/imgui_impl_win32.cpp
  ${imgui_SOURCE_DIR}/backends/imgui_impl_dx11.cpp
)
target_include_directories(
  imgui_dx11 PUBLIC ${imgui_SOURCE_DIR} ${imgui_SOURCE_DIR}/backends
)

# Capture short git commit hash for diagnostics banner
set(COSMIC_GIT_COMMIT "unknown")
find_package(Git QUIET)
if (Git_FOUND)
  execute_process(
    COMMAND "${GIT_EXECUTABLE}" rev-parse --short HEAD
    WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
    OUTPUT_VARIABLE _git_hash
    OUTPUT_STRIP_TRAILING_WHITESPACE
    ERROR_QUIET
  )
  if (_git_hash)
    set(COSMIC_GIT_COMMIT "${_git_hash}")
  endif ()
endif ()

set(COSMIC_SHARED_CONFIG_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../cosmic_recomp/src")

set(_cosmic_launcher_sources
  src/main.cpp
  "${COSMIC_SHARED_CONFIG_DIR}/app_config.cpp"
)
if (WIN32)
  find_program(_win_rc_compiler NAMES llvm-rc rc HINTS "C:/Program Files/LLVM/bin")
  if (_win_rc_compiler)
    set(CMAKE_RC_COMPILER "${_win_rc_compiler}" CACHE FILEPATH "" FORCE)
    enable_language(RC)
    list(APPEND _cosmic_launcher_sources src/launcher.rc)
  endif ()
endif ()

add_executable(CosmicLauncher WIN32 ${_cosmic_launcher_sources})

target_include_directories(CosmicLauncher PRIVATE "${COSMIC_SHARED_CONFIG_DIR}")

target_compile_definitions(
  CosmicLauncher
  PRIVATE
    UNICODE
    _UNICODE
    NOMINMAX
    WIN32_LEAN_AND_MEAN
    COSMIC_BUILD_VERSION="1.1.3"
    COSMIC_GIT_COMMIT="${COSMIC_GIT_COMMIT}"
)

target_link_libraries(
  CosmicLauncher
  PRIVATE
    imgui_dx11
    d3d11
    dxgi
    dwmapi
    shell32
    ole32
    uuid
    user32
    gdi32
    winhttp
)
