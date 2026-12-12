cmake_minimum_required(VERSION 4.2)
project(Arena_Challenge)

set(CMAKE_CXX_STANDARD 20)

add_executable(Arena_Challenge 
        main.cpp
        Classes/Arena.cpp
        Headers/Arena.h
        Classes/Arma.cpp
        Headers/Arma.h
        Classes/Gladiatore.cpp
        Headers/Gladiatore.h
        Classes/Guerriero.cpp
        Headers/Guerriero.h
        Classes/Mago.cpp
        Headers/Mago.h
        Headers/Mago.h)
