//
// Created by User on 5/11/2026.
//

#ifndef LAB8_2023_1_ALUMNO_H
#define LAB8_2023_1_ALUMNO_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

class Alumno {
    int codigo;
    char* nombre;
    int escala;
    double total;
public:
    Alumno();
    Alumno(const Alumno&);
    Alumno& operator=(const Alumno&);
    ~Alumno();
    //getters
    int getCodigo() const;
    void getNombre(char*) const;
    int getEscala() const;
    double getTotal() const;
    //setters
    void setCodigo(int);
    void setNombre(const char*);
    void setEscala(int);
    void setTotal(double);

    void leerDatos(ifstream&arch);
    void imprimirDatos(ofstream&arch);
};



#endif //LAB8_2023_1_ALUMNO_H
