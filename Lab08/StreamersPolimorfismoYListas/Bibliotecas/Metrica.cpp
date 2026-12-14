//
// Created by User on 12/11/2026.
//

#include "Metrica.h"

Metrica::Metrica() {
    id = 0;
    descripcion = "";
    fecha_calculo = 0;
    fecha_expiracion = 0;
    estado = false;
}

Metrica::Metrica(const Metrica &origen) : Metrica() {
    *this = origen;
}

Metrica::~Metrica() {
}

int Metrica::getID() const {
    return id;
}

string Metrica::getDescripcion() const {
    return descripcion;
}

int Metrica::getFechaCalculo() const {
    return fecha_calculo;
}

int Metrica::getFechaExpiracion() const {
    return fecha_expiracion;
}

bool Metrica::getEstado() const {
    return estado;
}

void Metrica::setID(int id) {
    this->id = id;
}

void Metrica::setDescripcion(const string &descripcion) {
    this->descripcion = descripcion;
}

void Metrica::setFechaCalculo(int fecha_calculo) {
    this->fecha_calculo = fecha_calculo;
}

void Metrica::setFechaExpiracion(int fecha_expiracion) {
    this->fecha_expiracion = fecha_expiracion;
}

void Metrica::setEstado(bool estado) {
    this->estado = estado;
}

void Metrica::leer(ifstream &arch) {
    int idstream,dia,mes,anio;
    char c;
    arch>>idstream;
    if (arch.eof()) return;
    arch.get();
    arch>>id;
    arch.get();
    getline(arch,descripcion,',');
    arch>>dia>>c>>mes>>c>>anio>>c;
    fecha_calculo = anio*1000+mes*100+dia;
    arch>>dia>>c>>mes>>c>>anio>>c;
    fecha_expiracion = anio*1000+mes*100+dia;
    if (fecha_expiracion < 20251114) {
        estado = false;
    }else {
        estado = true;
    }
}

void Metrica::imprimir(ofstream &arch) const {
    arch<<id<<" "<<descripcion<<" "<<fecha_calculo<<" "<<fecha_expiracion<<" ";
    if (estado) {
        arch<<"ACTIVDA";
    }else {
        arch<<"EXPIRADA";
    }
}
