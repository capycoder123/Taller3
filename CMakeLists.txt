cmake_minimum_required(VERSION 3.10)
project(Taller_3)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Taller_3
        main.cpp
        FileSystem.cpp
        BPlusTree.cpp
        DynamicArray.h
        NodoGrafo.h
        BPlusTree.h
        FileSystem.h
)
