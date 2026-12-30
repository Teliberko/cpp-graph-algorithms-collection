cmake_minimum_required(VERSION 3.10)
project(GraphAlgorithms)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)

add_executable(main src/main.cpp src/graph.cpp src/bfs.cpp
    src/dfs.cpp src/connectedComponents.cpp
    src/console-ui.cpp
    src/topologicalSort.cpp)