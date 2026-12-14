//
// Created by User on 19/11/2026.
//

#include "Etiqueta.h"

Etiqueta::Etiqueta() {
    codigo = "";
    nombre = "";
}

Etiqueta::Etiqueta(const Etiqueta &origen) : Etiqueta() {
    *this = origen;
}

Etiqueta & Etiqueta::operator=(const Etiqueta &otro) {
    if (this != &otro) {
        codigo = otro.codigo;
        nombre = otro.nombre;
    }
    return *this;
}

Etiqueta::~Etiqueta() {
}

string Etiqueta::getCodigo() const {
    return codigo;
}

string Etiqueta::getNombre() const {
    return nombre;
}

void Etiqueta::setCodigo(const string &codigo) {
    this->codigo = codigo;
}

void Etiqueta::setNombre(const string &nombre) {
    this->nombre = nombre;
}

void Etiqueta::leer(ifstream &arch) {
    getline(arch, codigo,',');
    if (arch.eof()) return;
    getline(arch, nombre,'\n');
}

void Etiqueta::imprimir(ofstream &arch) const {
    arch<<"CODIGO: "<<codigo<<"  NOMBRE: "<<nombre<<endl;
}

ifstream & operator>>(ifstream &arch, Etiqueta &etiqueta) {
    etiqueta.leer(arch);
    return arch;
}

ofstream & operator<<(ofstream &arch, const Etiqueta &etiqueta) {
    etiqueta.imprimir(arch);
    return arch;
}
