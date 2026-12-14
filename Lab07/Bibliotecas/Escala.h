//
// Created by User on 5/11/2026.
//

#ifndef LAB8_2023_1_ESCALA_H
#define LAB8_2023_1_ESCALA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

class Escala {
    int codigo;
    double precio;
public:
    Escala();
    //getters
    int getCodigo() const;
    double getPrecio() const;
    //setters
    void setCodigo(int);
    void setPrecio(double);

    void leerDatos(ifstream&arch);
    void imprimirDatos(ofstream&arch);
};



#endif //LAB8_2023_1_ESCALA_H
