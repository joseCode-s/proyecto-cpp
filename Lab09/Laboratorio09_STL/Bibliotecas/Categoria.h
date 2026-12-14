//
// Created by User on 19/11/2026.
//

#ifndef LABORATORIO09_STL_CATEGORIA_H
#define LABORATORIO09_STL_CATEGORIA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

class Categoria {
    string codigo;
    string nombrea;
    string descripcion;
public:
    Categoria();
    Categoria(const Categoria &origen);
    Categoria& operator=(const Categoria &otro);
    ~Categoria();

    string getCodigo() const;
    string getNombrea() const;
    string getDescripcion() const;

    void setCodigo(const string &codigo);
    void setNombrea(const string &nombrea);
    void setDescripcion(const string &descripcion);

    void leer(ifstream &arch);
    void imprimir(ofstream &arch) const;
    bool operator < (const Categoria &c) const;
};

ifstream& operator>>(ifstream &arch, Categoria &categoria);
ofstream& operator<<(ofstream &arch, const Categoria &categoria);



#endif //LABORATORIO09_STL_CATEGORIA_H
