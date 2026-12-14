//
// Created by User on 5/11/2026.
//

#ifndef LAB8_2023_1_TESORERIA_H
#define LAB8_2023_1_TESORERIA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>

#include "Presencial.h"
#include "Semipresencial.h"
using namespace std;
#include "Presencial.h"
#include "Semipresencial.h"
#include "Virtual.h"
#include "Escala.h"

class Tesoreria {
    Presencial *lpresencial;
    Semipresencial lsemipresencial[200];
    Virtual *lvirtual;
    Escala lescala[50];
public:
    Tesoreria();
    ~Tesoreria();
    void cargaEscalas(const char*nombreArch);
    void cargaAlumnos(const char*nombreArch);
    void actualiza(double cred);
    void imprime(const char*nombreArch);
    void incrementarEspaciosPresencial(Presencial*& datos, int&num, int&cap);
    void incrementarEspaciosVirtual(Virtual*&datos,int&num,int&cap);
};



#endif //LAB8_2023_1_TESORERIA_H
