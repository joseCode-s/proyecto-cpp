//
// Created by User on 5/11/2026.
//

#include "Semipresencial.h"

Semipresencial::Semipresencial() {
    descuento = 0.0;
    total = 0.0;
}

double Semipresencial::getDescuento() const {
    return descuento;
}

double Semipresencial::getTotal() const {
    return total;
}

void Semipresencial::setDescuento(double descuento) {
    this->descuento = descuento;
}

void Semipresencial::setTotal(double total) {
    this->total = total;
}

void Semipresencial::leerDatos(ifstream &arch) {
    Alumno::leerDatos(arch);
    arch>>descuento;
    arch.get();
}

void Semipresencial::imprimirDatos(ofstream &arch) {
    Alumno::imprimirDatos(arch);
    arch<<Alumno::getTotal()<<endl;
}

void Semipresencial::actualiza(double precio) {
    total = precio * (descuento/100);
    Alumno::setTotal(precio-total);
}
