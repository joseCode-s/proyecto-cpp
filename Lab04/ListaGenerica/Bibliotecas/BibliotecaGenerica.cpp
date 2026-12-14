//
// Created by User on 7/05/2026.
//
#include "Enum.h"
#include "BibliotecaGenerica.h"

using namespace std;

#include <iostream>
#include <fstream>

void crearLista(void*& lista,
        void* (*leer)(ifstream&),
        int (*clasifica)(void*),
        const char* nombreArchivo) {
    generaLista(lista);
    ifstream arch(nombreArchivo, ios::in);
    void* dato;
    while (true) {
        dato = leer(arch);
        if (dato == nullptr) break;
        int bloque = clasifica(dato);
        insertarLista(lista, dato, bloque);
    }
}

void generaLista(void*& lista) {
    void** auxLista = new void*[2];
    auxLista[BLOQUE1] = nullptr;
    auxLista[BLOQUE2] = nullptr;
    lista = auxLista;
}

void insertarLista(void* lista, void* dato, int bloque) {
    void** nuevo = crearNodo(dato);
    if (bloque == BLOQUE1) {
        insertarBloque1(lista, nuevo);
    }
    else {
        insertarBloque2(lista, nuevo);
    }
}

void** crearNodo(void* dato) {
    void** nuevo = new void*[2];
    nuevo[DATO] = dato;
    nuevo[SIGUIENTE] = nullptr;
    return nuevo;
}

void insertarBloque1(void* lista, void** nuevo) {
    void** auxLista = (void**)lista;
    void** inicio1 = (void**)auxLista[BLOQUE1];
    if (inicio1 == nullptr) {
        auxLista[BLOQUE1] = nuevo;
    }
    else {
        void** ultimo1 = ultimoNodo(inicio1);
        ultimo1[SIGUIENTE] = nuevo;
    }
}

void insertarBloque2(void* lista, void** nuevo) {
    void** auxLista = (void**)lista;
    void** inicio2 = (void**)auxLista[BLOQUE2];
    if (inicio2 == nullptr) {
        auxLista[BLOQUE2] = nuevo;
    }
    else {
        void** ultimo2 = ultimoNodo(inicio2);
        ultimo2[SIGUIENTE] = nuevo;
    }
}

void** ultimoNodo(void** inicio) {
    if (inicio == nullptr)
        return nullptr;
    void** recorrido = inicio;
    while (recorrido[SIGUIENTE] != nullptr) {
        recorrido = (void**)recorrido[SIGUIENTE];
    }
    return recorrido;
}

void imprimeLista(void* lista,
        void (*imprime)(ofstream&, void*),
        const char* nombreArchivo) {
    ofstream arch(nombreArchivo, ios::out);
    imprimirBloque1(lista, imprime, arch);
    imprimirBloque2(lista, imprime, arch);
}

void imprimirBloque1(void* lista,
        void (*imprime)(ofstream&, void*),
        ofstream& arch) {
    void** auxLista = (void**)lista;
    void** recorrido = (void**)auxLista[BLOQUE1];
    while (recorrido != nullptr) {
        imprime(arch, recorrido[DATO]);
        recorrido = (void**)recorrido[SIGUIENTE];
    }
}

void imprimirBloque2(void* lista,
        void (*imprime)(ofstream&, void*),
        ofstream& arch) {
    void** auxLista = (void**)lista;
    void** recorrido = (void**)auxLista[BLOQUE2];
    while (recorrido != nullptr) {
        imprime(arch, recorrido[DATO]);
        recorrido = (void**)recorrido[SIGUIENTE];
    }
}