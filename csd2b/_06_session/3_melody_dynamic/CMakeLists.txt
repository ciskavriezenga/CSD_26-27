cmake_minimum_required(VERSION 3.10)
project(example)

add_executable(example main.cpp melodyPlayer.cpp melodyGenerator.cpp note.cpp
        ../4_melody_dynamic_extended/Melody.cpp
        ../4_melody_dynamic_extended/Melody.h)
set_property(TARGET example PROPERTY CXX_STANDARD 20)
