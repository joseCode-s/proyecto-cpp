cmake_minimum_required(VERSION 4.2)
project(ListaGenerica)

set(CMAKE_CXX_STANDARD 20)

add_executable(ListaGenerica main.cpp
        Bibliotecas/BibliotecaGenerica.h
        Bibliotecas/BibliotecaGenerica.cpp
        Bibliotecas/BibliotecaRegistros.h
        Bibliotecas/BibliotecaRegistros.cpp
        Bibliotecas/BibliotecaEnteros.h
        Bibliotecas/BibliotecaEnteros.cpp
        Bibliotecas/Enum.h)
