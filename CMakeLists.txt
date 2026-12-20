cmake_minimum_required(VERSION 3.15)
project(lol-bb2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(lol-bb2 src/main.cpp)

# Link against Win32 system libraries explicitly (CMake usually does this
# automatically for MSVC, but being explicit keeps MinGW builds happy too).
target_link_libraries(lol-bb2 PRIVATE kernel32)

if(MSVC)
    target_compile_options(lol-bb2 PRIVATE /W4 /permissive-)
else()
    target_compile_options(lol-bb2 PRIVATE -Wall -Wextra)
endif()
