cmake_minimum_required(VERSION 4.2)

project(HelloWorld LANGUAGES CXX)

# Modern way for C++ standard
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

file(GLOB source_files "${PROJECT_SOURCE_DIR}/src/*.cpp")

add_executable(HelloWorld ${source_files})

target_include_directories(HelloWorld PRIVATE
    ${PROJECT_SOURCE_DIR}/HeaderFiles
)

target_compile_options(HelloWorld PRIVATE
    -Wall
    -Wextra
    -Werror
)
