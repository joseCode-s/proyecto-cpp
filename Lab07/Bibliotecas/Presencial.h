//
// Created by User on 5/11/2026.
//

#ifndef LAB8_2023_1_PRESENCIAL_H
#define LAB8_2023_1_PRESENCIAL_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;
#include "Alumno.h"

class Presencial : public Alumno{
    double recargo;
    double total;
public:
    Presencial();
    double getRecargo() const;
    double getTotal() const;
    void setRecargo(double);
    void setTotal(double);

    void leerDatos(ifstream&arch);
    void imprimirDatos(ofstream&arch);
    void actualiza(double precio);
};



#endif //LAB8_2023_1_PRESENCIAL_H
