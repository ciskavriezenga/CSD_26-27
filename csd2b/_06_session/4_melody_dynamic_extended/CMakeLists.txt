cmake_minimum_required(VERSION 3.10)
project(example)

add_executable(example main.cpp melodyPlayer.cpp melodyGenerator.cpp melody.cpp note.cpp )
set_property(TARGET example PROPERTY CXX_STANDARD 20)
