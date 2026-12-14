//
// Created by User on 8/10/2026.
//

#ifndef CLASES_OBJETOS_Y_SOBRECARGAS_VETERINARIA_H
#define CLASES_OBJETOS_Y_SOBRECARGAS_VETERINARIA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;
#include "Mascota.h"

class Veterinaria {
    Mascota *listaDeMascotas;
    int numMascotas;
public:
    Veterinaria();
    ~Veterinaria();
    void operator<=(const char*nombreArch);
    void operator<<=(const char*nombreArch);

    int buscarMascota(char*nombre,int dni);
};



#endif //CLASES_OBJETOS_Y_SOBRECARGAS_VETERINARIA_H
