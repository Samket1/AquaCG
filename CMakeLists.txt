cmake_minimum_required(VERSION 3.16)
project(AquaCG LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Build FreeGLUT statically from third_party/freeglut (no missing DLLs)
set(FREEGLUT_BUILD_DEMOS OFF CACHE BOOL "" FORCE)
set(FREEGLUT_BUILD_SHARED_LIBS OFF CACHE BOOL "" FORCE)
set(FREEGLUT_BUILD_STATIC_LIBS ON CACHE BOOL "" FORCE)
set(FREEGLUT_INSTALL_PKGCONFIG OFF CACHE BOOL "" FORCE)
add_subdirectory(third_party/freeglut)

find_package(OpenGL REQUIRED)

add_executable(aquarium src/main.cpp)

target_compile_definitions(aquarium PRIVATE FREEGLUT_STATIC)
target_include_directories(aquarium PRIVATE third_party/freeglut/include)
target_link_libraries(aquarium PRIVATE freeglut_static OpenGL::GL OpenGL::GLU winmm gdi32)