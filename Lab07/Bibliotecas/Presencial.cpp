//
// Created by User on 5/11/2026.
//

#include "Presencial.h"

Presencial::Presencial() {
    recargo = 0.0;
    total = 0.0;
}

double Presencial::getRecargo() const {
    return recargo;
}

double Presencial::getTotal() const {
    return total;
}

void Presencial::setRecargo(double recargo) {
    this->recargo = recargo;
}

void Presencial::setTotal(double total) {
    this->total = total;
}

void Presencial::leerDatos(ifstream &arch) {
    Alumno::leerDatos(arch);
    arch>>recargo;
    arch.get();
}

void Presencial::imprimirDatos(ofstream &arch) {
    Alumno::imprimirDatos(arch);
    arch<<Alumno::getTotal()<<endl;
}

void Presencial::actualiza(double precio) {
    total = precio*(recargo/100);
    Alumno::setTotal(total+precio);
}
