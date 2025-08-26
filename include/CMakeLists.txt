cmake_minimum_required(VERSION 3.10)
project(stylus C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(SOURCE_FILES
    src/main.c
    src/editor.c
    src/terminal.c
    src/fileio.c
    src/syntax.c
)

include_directories(include)

add_executable(stylus ${SOURCE_FILES})

target_compile_options(stylus PRIVATE -Wall -Wextra -pedantic)

install(TARGETS stylus DESTINATION bin)