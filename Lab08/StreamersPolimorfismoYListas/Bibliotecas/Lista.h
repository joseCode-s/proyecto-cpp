//
// Created by User on 12/11/2026.
//

#ifndef STREAMERSPOLIMORFISMOYLISTAS_LISTA_H
#define STREAMERSPOLIMORFISMOYLISTAS_LISTA_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;
#include "Nodo.h"

class Lista {
    Nodo *listaDoblementeLigada;
public:
    Lista();
    ~Lista();
    void crearLista();
    void insertarNodo(Metrica* metrica);
    void generarReporte(ofstream& arch) const;
    void eliminarLista();
};



#endif //STREAMERSPOLIMORFISMOYLISTAS_LISTA_H
