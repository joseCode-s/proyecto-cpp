//
// Created by User on 7/05/2026.
//

#ifndef LISTAGENERICA_BIBLIOTECAGENERICA_H
#define LISTAGENERICA_BIBLIOTECAGENERICA_H

#include <fstream>
using namespace std;

void crearLista(void*&lista,void*(*leer)(ifstream&),int(*clasifica)(void*),const char* nombreArchivo);
void generaLista(void*&lista);
void insertarLista(void* lista,void* dato,int bloque);
void** crearNodo(void* dato);
void insertarBloque1(void* lista,void** nuevo);
void** ultimoBloque1(void* lista);
void** ultimoNodo(void** inicio);
void insertarBloque2(void* lista,void** nuevo);
void imprimeLista(void* lista,void (*imprime)(ofstream&,void*),const char* nombreArchivo);
void imprimirBloque1(void* lista,void (*imprime)(ofstream&,void*),ofstream& arch);
void imprimirBloque2(void* lista,void(*imprime)(ofstream&,void*),ofstream& arch);

#endif //LISTAGENERICA_BIBLIOTECAGENERICA_H
