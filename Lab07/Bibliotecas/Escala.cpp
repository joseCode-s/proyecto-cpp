//
// Created by User on 5/11/2026.
//

#include "Escala.h"

Escala::Escala() {
    codigo = 0;
    precio =0.0;
}

int Escala::getCodigo() const {
    return codigo;
}

double Escala::getPrecio() const {
    return precio;
}

void Escala::setCodigo(int codigo) {
    this->codigo = codigo;
}

void Escala::setPrecio(double precio) {
    this->precio = precio;
}

void Escala::leerDatos(ifstream &arch) {
    arch>>codigo;
    if (arch.eof()) return;
    arch.get();
    arch>>precio;
}

void Escala::imprimirDatos(ofstream &arch) {
    arch<<codigo<<" "<<precio<<endl;
}
