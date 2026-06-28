cmake_minimum_required(VERSION 3.16)
project(CLRS_CPP20_ADA LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# main demo
add_executable(ada_demo main.cpp)

# build each src file as its own executable
file(GLOB_RECURSE SRC_FILES CONFIGURE_DEPENDS src/**/*.cpp)
foreach(src_file ${SRC_FILES})
    # derive a unique target name from the relative path, e.g. 02_getting_started_binary_search
    file(RELATIVE_PATH rel_path ${CMAKE_CURRENT_SOURCE_DIR}/src ${src_file})
    string(REPLACE "/" "_" target_name ${rel_path})
    string(REPLACE ".cpp" "" target_name ${target_name})

    add_executable(${target_name} ${src_file})
    target_compile_options(${target_name} PRIVATE -Wall -Wextra -O2)
endforeach()

