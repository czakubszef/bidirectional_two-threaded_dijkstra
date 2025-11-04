cmake_minimum_required(VERSION 3.30)
project(bidirectional_two_threaded_dijkstra)

set(CMAKE_CXX_STANDARD 20)

add_executable(bidirectional_two_threaded_dijkstra main.cpp
        Graph.cpp
        Graph.h)
