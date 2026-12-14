cmake_minimum_required(VERSION 4.2)
project(Prueba_Biblioteca_2026_1)

set(CMAKE_CXX_STANDARD 20)

add_executable(Prueba_Biblioteca_2026_1 main.cpp)
target_link_libraries(Prueba_Biblioteca_2026_1 ${CMAKE_SOURCE_DIR}/libFuentes_Biblioteca_2026_1.a)
