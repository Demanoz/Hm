cmake_minimum_required(VERSION 3.20)

project("Дз")

set(CMAKE_CXX_STANDARD 17)

add_executable(Homework main.cpp
        ConsoleUtils.h)

if(MSVC)
    target_compile_options(Homework PRIVATE /utf-8)
endif()