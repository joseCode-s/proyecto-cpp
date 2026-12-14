//
// Created by User on 12/11/2026.
//

#ifndef STREAMERSPOLIMORFISMOYLISTAS_NODO_H
#define STREAMERSPOLIMORFISMOYLISTAS_NODO_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;
#include "Metrica.h"

class Nodo {
    Metrica *metrica;
    Nodo *anterior;
    Nodo *siguiente;
    friend class Lista;
public:
    Nodo();
};



#endif //STREAMERSPOLIMORFISMOYLISTAS_NODO_H
