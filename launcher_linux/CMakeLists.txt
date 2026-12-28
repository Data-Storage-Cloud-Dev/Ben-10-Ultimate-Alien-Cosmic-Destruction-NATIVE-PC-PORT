cmake_minimum_required(VERSION 3.25)
project(CosmicLauncher LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SDL2 REQUIRED)
find_package(OpenGL REQUIRED)
include(FetchContent)

FetchContent_Declare(
  imgui
  URL https://github.com/ocornut/imgui/archive/refs/tags/v1.91.9.zip
  DOWNLOAD_EXTRACT_TIMESTAMP TRUE
)
FetchContent_MakeAvailable(imgui)

add_library(
  imgui_sdl2_gl3 STATIC
  ${imgui_SOURCE_DIR}/imgui.cpp
  ${imgui_SOURCE_DIR}/imgui_draw.cpp
  ${imgui_SOURCE_DIR}/imgui_tables.cpp
  ${imgui_SOURCE_DIR}/imgui_widgets.cpp
  ${imgui_SOURCE_DIR}/backends/imgui_impl_sdl2.cpp
  ${imgui_SOURCE_DIR}/backends/imgui_impl_opengl3.cpp
)
target_include_directories(
  imgui_sdl2_gl3 PUBLIC ${imgui_SOURCE_DIR} ${imgui_SOURCE_DIR}/backends ${SDL2_INCLUDE_DIRS}
)

set(SHARED_SRC_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../cosmic_recomp/src")

add_executable(
  CosmicLauncher
  src/main.cpp
  "${SHARED_SRC_DIR}/app_config.cpp"
)
target_include_directories(CosmicLauncher PRIVATE "${SHARED_SRC_DIR}")
target_compile_definitions(CosmicLauncher PRIVATE COSMIC_BUILD_VERSION="0.9.0")
target_link_libraries(CosmicLauncher PRIVATE imgui_sdl2_gl3 ${SDL2_LIBRARIES} OpenGL::GL dl pthread)
