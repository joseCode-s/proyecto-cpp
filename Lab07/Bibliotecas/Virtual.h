//
// Created by User on 5/11/2026.
//

#ifndef LAB8_2023_1_VIRTUAL_H
#define LAB8_2023_1_VIRTUAL_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;
#include "Alumno.h"

class Virtual : public Alumno {
    char* licencia;
    double total;
public:
    Virtual();
    Virtual(const Virtual&);
    Virtual& operator=(const Virtual&);
    ~Virtual();

    void getLicencia(char*) const;
    double getTotal() const;

    void setLicencia(const char*);
    void setTotal(double);

    void leerDatos(ifstream&arch);
    void imprimirDatos(ofstream&arch);
    void actualiza(double precio);
};



#endif //LAB8_2023_1_VIRTUAL_H
