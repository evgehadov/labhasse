cmake_minimum_required(VERSION 3.20)

project(LabaAvtomat)

set(CMAKE_CXX_STANDARD 20)

add_executable(LabaAvtomat main.cpp
        Element.h
        Rules.h
        HasseBuilder.h
        Input.h
        IntHandler.h
        TypeHandler.h
        StringHandler.h
        SetIntHandler.h
)

option(NO_DRAW "Disable drawing subsystem (no Draw/OpenGL)" OFF)

if(NO_DRAW)
    target_compile_definitions(LabaAvtomat PRIVATE NO_DRAW)
endif()


