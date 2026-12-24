cmake_minimum_required(VERSION 4.1)
project(morpion_c C)

set(CMAKE_C_STANDARD 11)

include_directories(.)

add_executable(morpion_c
        ia.c
        ia.h
        main.c
        regles.c
        regles.h)
