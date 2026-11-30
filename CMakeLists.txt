cmake_minimum_required(VERSION 3.16)
cmake_policy(SET CMP0091 NEW)
project(FlappyBird LANGUAGES C CXX)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
  set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED TRUE)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/out)

if(MSVC)
  set(USE_MSVC_RUNTIME_LIBRARY_DLL OFF CACHE BOOL "" FORCE)
  set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
endif()

if (DEFINED ENV{GITHUB_ACTIONS})
  include(FetchContent)

  set(BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
  set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
  set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
  set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

  FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG 3.4
    GIT_SHALLOW TRUE
  )

  FetchContent_MakeAvailable(glfw)

else()
  find_package(glfw3 3.3 REQUIRED)

endif()

find_package(OpenGL REQUIRED)

add_executable(Game)

if(CMAKE_BUILD_TYPE STREQUAL "Debug")
  target_compile_definitions(Game
    PRIVATE
      DEBUG=1
  )
endif()

target_sources(Game
  PRIVATE
    include/include/glad.c
    src/main.cpp

    src/code/core/game_setup.cpp
    src/code/core/draw_quad.cpp
    src/code/core/shader.cpp

    src/code/game/callbacks.cpp
    src/code/game/globals.cpp
    src/code/game/pipes.cpp
    src/code/game/player.cpp
    src/code/game/state_machine.cpp

    src/assets/quad_vertices.cpp
)

target_include_directories(Game
  PRIVATE
    include/include/
    src/code/
    src/
)

target_link_libraries(Game
  PRIVATE
    OpenGL::GL
    glfw
)

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
  target_link_options(Game PRIVATE -static-libgcc -static-libstdc++)
endif()

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang"
              AND NOT CMAKE_CXX_SIMULATE_ID
              STREQUAL "MSVC")
  target_compile_options(Game
    PRIVATE
      "-fmacro-prefix-map=${CMAKE_SOURCE_DIR}/=")
endif()
