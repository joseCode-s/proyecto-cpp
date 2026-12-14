//
// Created by User on 19/11/2026.
//

#ifndef LABORATORIO09_STL_ETIQUETA_H
#define LABORATORIO09_STL_ETIQUETA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

class Etiqueta {
    string codigo;
    string nombre;
public:
    Etiqueta();
    Etiqueta(const Etiqueta&origen);
    Etiqueta& operator=(const Etiqueta& otro);
    ~Etiqueta();

    string getCodigo() const;
    string getNombre() const;

    void setCodigo(const string &codigo);
    void setNombre(const string &nombre);

    void leer(ifstream&arch);
    void imprimir(ofstream&arch) const;
};

ifstream& operator>>(ifstream&arch, Etiqueta&etiqueta);
ofstream& operator<<(ofstream&arch, const Etiqueta&etiqueta);


#endif //LABORATORIO09_STL_ETIQUETA_H
