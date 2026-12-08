cmake_minimum_required(VERSION 3.10)
project(example)

add_executable(example main.cpp recap.cpp)
set_property(TARGET example PROPERTY CXX_STANDARD 20)
