cmake_minimum_required(VERSION 4.1)
project(Neural_net_from_scratch)

set(CMAKE_CXX_STANDARD 20)

add_executable(Neural_net_from_scratch main.cpp
        "Header Files/Neuron.h"
        "Header Files/Layer.h")
