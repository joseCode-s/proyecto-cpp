cmake_minimum_required(VERSION 4.2)
project(Lab7_2024_1)

set(CMAKE_CXX_STANDARD 20)

add_executable(Lab7_2024_1 main.cpp
        Bibliotecas/Libro.h
        Bibliotecas/Libro.cpp
        Bibliotecas/Enciclopedia.h
        Bibliotecas/Enciclopedia.cpp
        Bibliotecas/Novela.h
        Bibliotecas/Novela.cpp
        Bibliotecas/Espacio.h
        Bibliotecas/Espacio.cpp
        Bibliotecas/Estante.h
        Bibliotecas/Estante.cpp
        Bibliotecas/EstanteVertical.h
        Bibliotecas/EstanteVertical.cpp
        Bibliotecas/Biblioteca.h
        Bibliotecas/Biblioteca.cpp
        Bibliotecas/EstanteHorizontal.cpp)
