# cosmic_recomp - ReXGlue Recompiled Project (Ben 10 Ultimate Alien: Cosmic Destruction)
#
# The SDK package provides rexglue_project and the rexglue_setup_* functions.

cmake_minimum_required(VERSION 3.25)
project(cosmic_recomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

option(
  COSMIC_USE_PREGENERATED
  "Compile pre-generated C++ sources in generated/default without running rexglue codegen"
  OFF
)

if (REXSDK_DIR)
  add_subdirectory("${REXSDK_DIR}" rexglue-sdk)
  if (ANDROID AND EXISTS "${REXSDK_DIR}/cmake/rexglue_android.cmake")
    include("${REXSDK_DIR}/cmake/rexglue_android.cmake")
  endif ()
else ()
  find_package(rexglue 0.16.1 REQUIRED CONFIG)
endif ()

# Auto-detect CI/hybrid builds where generated C++ sources are checked in and default.xex is absent.
set(_cosmic_output_dir "${CMAKE_CURRENT_SOURCE_DIR}/generated/default")
if (NOT COSMIC_USE_PREGENERATED
    AND NOT EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/../extracted/default.xex"
    AND EXISTS "${_cosmic_output_dir}/sources.cmake"
)
  message(STATUS "cosmic_recomp: default.xex not found; using pre-generated C++ sources")
  set(COSMIC_USE_PREGENERATED ON)
endif ()

# Capture short git commit hash for runtime startup log header
set(COSMIC_GIT_COMMIT "unknown")
find_package(Git QUIET)
if (Git_FOUND)
  execute_process(
    COMMAND "${GIT_EXECUTABLE}" rev-parse --short HEAD
    WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
    OUTPUT_VARIABLE _cosmic_git_hash
    OUTPUT_STRIP_TRAILING_WHITESPACE
    ERROR_QUIET
  )
  if (_cosmic_git_hash)
    set(COSMIC_GIT_COMMIT "${_cosmic_git_hash}")
  endif ()
endif ()

# Host sources. src/main.cpp stays on the executable.
set(COSMICRECOMP_HOST_SOURCES
    src/cosmic_recomp_hooks.cpp
    src/app_config.cpp
    src/diagnostics.cpp
    src/discord_rpc.cpp
    src/metrics_overlay.cpp
    src/photo_mode.cpp
    src/ultimate_script_patcher.cpp
    src/vfs_mods.cpp
)

if (COSMIC_USE_PREGENERATED)
  rexglue_recomp_options(REXGLUE_RECOMP_OPTIONS REXGLUE_RECOMP_OPTIMIZED)
  include("${_cosmic_output_dir}/sources.cmake")
  if (EXISTS "${_cosmic_output_dir}/shaders.cmake")
    include("${_cosmic_output_dir}/shaders.cmake")
  endif ()

  # OBJECT and never STATIC, an archive drops the REX_EXPORT symbols.
  add_library(cosmic_recomp_common OBJECT ${COSMICRECOMP_HOST_SOURCES})
  rexglue_apply_target_settings(cosmic_recomp_common)
  target_include_directories(
    cosmic_recomp_common
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src ${_cosmic_output_dir}
  )
  target_compile_definitions(
    cosmic_recomp_common
    PRIVATE
      COSMIC_BUILD_VERSION="1.1.1"
      COSMIC_GIT_COMMIT="${COSMIC_GIT_COMMIT}"
      REXGLUE_BUILD_CONFIG="$<CONFIG>"
  )
  target_link_libraries(cosmic_recomp_common PRIVATE rex::sdk)

  add_library(cosmic_recomp_recompiled OBJECT ${GENERATED_SOURCES})
  target_include_directories(
    cosmic_recomp_recompiled
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src ${_cosmic_output_dir}
  )
  target_link_libraries(cosmic_recomp_recompiled PRIVATE rex::sdk)
  rexglue_apply_target_settings(cosmic_recomp_recompiled)
  target_precompile_headers(
    cosmic_recomp_recompiled PRIVATE "${_cosmic_output_dir}/${GENERATED_PREFIX}_pch.h"
  )
  target_compile_options(cosmic_recomp_recompiled PRIVATE ${REXGLUE_RECOMP_OPTIONS})

  if (ANDROID)
    # On Android, ReXActivity loads libcosmic_recomp.so and invokes SDL_main exported by REX_TITLE_APP.
    add_library(cosmic_recomp SHARED src/main.cpp)
  elseif (WIN32)
    add_executable(cosmic_recomp WIN32 src/main.cpp)
  else ()
    add_executable(cosmic_recomp src/main.cpp)
  endif ()

  target_include_directories(
    cosmic_recomp
    PRIVATE ${CMAKE_CURRENT_SOURCE_DIR} ${CMAKE_CURRENT_SOURCE_DIR}/src ${_cosmic_output_dir}
  )
  target_compile_definitions(
    cosmic_recomp
    PRIVATE
      COSMIC_BUILD_VERSION="1.1.1"
      COSMIC_GIT_COMMIT="${COSMIC_GIT_COMMIT}"
  )
  target_link_libraries(
    cosmic_recomp PRIVATE cosmic_recomp_recompiled cosmic_recomp_common rex::sdk
  )
  if (WIN32)
    target_link_libraries(cosmic_recomp PRIVATE dxgi psapi)
  endif ()
  if (REXGLUE_SHADER_CACHE_SOURCE)
    target_sources(cosmic_recomp PRIVATE ${REXGLUE_SHADER_CACHE_SOURCE})
  endif ()
  if (EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/metadata/icons")
    rexglue_embed_metadata(
      cosmic_recomp DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/metadata/icons" PREFIX "icons"
    )
  endif ()
  rexglue_configure_target(cosmic_recomp)
  if (ANDROID AND COMMAND rexglue_add_android_apk)
    rexglue_add_android_apk(
      cosmic_recomp_apk
      TARGET cosmic_recomp
      PACKAGE "dev.ben10recomp.cosmicdestruction"
      LABEL "Ben 10 Ultimate Alien: Cosmic Destruction"
    )
  endif ()
else ()
  rexglue_project(cosmic_recomp OUTPUT_DIR generated/default)

  add_library(cosmic_recomp_common OBJECT ${COSMICRECOMP_HOST_SOURCES})
  rexglue_setup_host_library(cosmic_recomp_common)
  target_compile_definitions(
    cosmic_recomp_common
    PRIVATE
      COSMIC_BUILD_VERSION="1.1.1"
      COSMIC_GIT_COMMIT="${COSMIC_GIT_COMMIT}"
      REXGLUE_BUILD_CONFIG="$<CONFIG>"
  )

  if (ANDROID)
    # On Android, ReXActivity loads libcosmic_recomp.so and invokes SDL_main exported by REX_TITLE_APP.
    add_library(cosmic_recomp SHARED src/main.cpp)
  elseif (WIN32)
    add_executable(cosmic_recomp WIN32 src/main.cpp)
  else ()
    add_executable(cosmic_recomp src/main.cpp)
  endif ()

  rexglue_setup_target(cosmic_recomp)
  target_compile_definitions(
    cosmic_recomp
    PRIVATE
      COSMIC_BUILD_VERSION="1.1.1"
      COSMIC_GIT_COMMIT="${COSMIC_GIT_COMMIT}"
  )
  target_link_libraries(cosmic_recomp PRIVATE cosmic_recomp_common)
  if (WIN32)
    target_link_libraries(cosmic_recomp PRIVATE dxgi psapi)
  endif ()
endif ()
