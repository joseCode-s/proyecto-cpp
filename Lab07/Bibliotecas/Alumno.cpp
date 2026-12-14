//
// Created by User on 5/11/2026.
//

#include "Alumno.h"

Alumno::Alumno() {
    codigo = 0;
    nombre = nullptr;
    escala = 0;
    total = 0.0;
}

Alumno::Alumno(const Alumno &origen) : Alumno() {
    *this = origen;
}

Alumno & Alumno::operator=(const Alumno &otro) {
    if (this != &otro) {
        codigo = otro.codigo;
        setNombre(otro.nombre);
        escala = otro.escala;
        total = otro.total;
    }
    return *this;
}

Alumno::~Alumno() {
    delete[] nombre;
}

int Alumno::getCodigo() const {
    return codigo;
}

void Alumno::getNombre(char *nuevo) const {
    if (nombre==nullptr) {
        nuevo[0]=0;
    }else {
        strcpy(nuevo, nombre);
    }
}

int Alumno::getEscala() const {
    return escala;
}

double Alumno::getTotal() const {
    return total;
}

void Alumno::setCodigo(int codigo) {
    this->codigo = codigo;
}

void Alumno::setNombre(const char *nuevo) {
    delete[] nombre;
    if (nuevo==nullptr) {
        nombre=nullptr;
        return;
    }
    nombre = new char[strlen(nuevo)+1];
    strcpy(nombre, nuevo);
}

void Alumno::setEscala(int escala) {
    this->escala = escala;
}

void Alumno::setTotal(double total) {
    this->total = total;
}

void Alumno::leerDatos(ifstream &arch) {
    char nomb[60];
    arch>>codigo;
    if (arch.eof()) return;
    arch.get();
    arch.getline(nomb,60,',');
    arch>>escala;
    arch.get();
    setNombre(nomb);
}

void Alumno::imprimirDatos(ofstream &arch) {
    arch<<codigo<<" "<<nombre<<" "<<escala;
}
