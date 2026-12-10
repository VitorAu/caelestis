cmake_minimum_required(VERSION 3.31.6)
project(caelestis VERSION 0.0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_BUILD_TYPE Debug)

add_subdirectory(vendors)
add_executable(caelestis main.cpp)

target_sources(caelestis PRIVATE
  src/caelestis.cpp
  src/entity.cpp
  src/entity_manager.cpp
  src/scene.cpp

  src/systems/render.cpp
)
target_include_directories(caelestis PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_link_libraries(caelestis PRIVATE vendors)

