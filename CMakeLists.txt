cmake_minimum_required(VERSION 4.3)
project(HopfieldNetwork)

set(CMAKE_CXX_STANDARD 23)

add_executable(HopfieldNetwork main.cpp
        hopfield_network.h)
