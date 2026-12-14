//
// Created by User on 5/11/2026.
//

#ifndef LAB8_2023_1_SEMIPRESENCIAL_H
#define LAB8_2023_1_SEMIPRESENCIAL_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;
#include "Alumno.h"

class Semipresencial : public Alumno{
    double descuento;
    double total;
public:
    Semipresencial();
    double getDescuento() const;
    double getTotal() const;
    void setDescuento(double);
    void setTotal(double);

    void leerDatos(ifstream &arch);
    void imprimirDatos(ofstream &arch);
    void actualiza(double precio);
};



#endif //LAB8_2023_1_SEMIPRESENCIAL_H
