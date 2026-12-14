//
// Created by User on 12/11/2026.
//

#ifndef STREAMERSPOLIMORFISMOYLISTAS_METRICA_H
#define STREAMERSPOLIMORFISMOYLISTAS_METRICA_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;


class Metrica {
    int id;
    string descripcion;
    int fecha_calculo;
    int fecha_expiracion;
    bool estado;
public:
    Metrica();
    Metrica(const Metrica &);
    virtual ~Metrica();
    //getters
    int getID() const;
    string getDescripcion() const;
    int getFechaCalculo() const;
    int getFechaExpiracion() const;
    bool getEstado() const;
    //setters
    void setID(int);
    void setDescripcion(const string&);
    void setFechaCalculo(int);
    void setFechaExpiracion(int);
    void setEstado(bool);

    virtual void leer(ifstream&arch);
    virtual void imprimir(ofstream&arch) const;
};



#endif //STREAMERSPOLIMORFISMOYLISTAS_METRICA_H
