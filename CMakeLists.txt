cmake_minimum_required(VERSION 3.20)
project(prog2)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_SCAN_FOR_MODULES OFF)

# Pro Uebung ein eigenes Programm (Unterordner exNN mit main.cpp)
add_executable(ex01 ex01/main.cpp)   # Anhalteweg
add_executable(ex02 ex02/main.cpp ex02/functions.cpp)   # Celsius <-> Fahrenheit
add_executable(ex03 ex03/main.cpp
        ex03/funcions2.h
        ex03/functions2.cpp
)
add_executable(ex04 ex04/main.cpp ex04/functions2.cpp)
add_executable(ex05 ex05/main.cpp ex05/functions2.cpp) # pair und map
add_executable(ex06 ex06/main.cpp)   # pair und map
add_executable(ex07 ex07/main.cpp)   # Klassen
add_executable(ex08 ex08/main.cpp)   # Mehr zu Klassen
add_executable(ex09 ex09/main.cpp)   # Mehr zu Klassen
add_executable(ex12 ex12/main.cpp)   # Lambdas / forEach
add_executable(ex13 ex13/main.cpp)   # Doppelt verkettete Liste
