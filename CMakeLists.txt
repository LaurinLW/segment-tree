cmake_minimum_required(VERSION 3.10)
project(SegmentTree LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(segtree
    src/main.cpp
    src/segment_tree.cpp
)

target_include_directories(segtree PRIVATE include)

