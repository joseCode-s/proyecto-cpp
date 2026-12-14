cmake_minimum_required(VERSION 4.2)
project(Lab2_2026_2)

set(CMAKE_CXX_STANDARD 14)

include_directories(AsignacionEficienteDeMemoria-2026-2/Bibliotecas)

add_executable(Lab2_2026_2
        AsignacionEficienteDeMemoria-2026-2/Bibliotecas/FuncionesAuxiliares.cpp
        AsignacionEficienteDeMemoria-2026-2/Bibliotecas/FuncionesAuxiliares.h
        AsignacionEficienteDeMemoria-2026-2/main.cpp)
