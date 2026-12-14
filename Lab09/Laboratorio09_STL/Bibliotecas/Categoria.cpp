//
// Created by User on 19/11/2026.
//

#include "Categoria.h"

Categoria::Categoria() {
    codigo = "";
    nombrea = "";
    descripcion = "";
}

Categoria::Categoria(const Categoria &origen) : Categoria() {
    *this = origen;
}

Categoria & Categoria::operator=(const Categoria &otro) {
    if (this != &otro) {
        codigo = otro.codigo;
        nombrea = otro.nombrea;
        descripcion = otro.descripcion;
    }
    return *this;
}

Categoria::~Categoria() {
}

string Categoria::getCodigo() const {
    return codigo;
}

string Categoria::getNombrea() const {
    return nombrea;
}

string Categoria::getDescripcion() const {
    return descripcion;
}

void Categoria::setCodigo(const string &codigo) {
    this->codigo = codigo;
}

void Categoria::setNombrea(const string &nombrea) {
    this->nombrea = nombrea;
}

void Categoria::setDescripcion(const string &descripcion) {
    this->descripcion = descripcion;
}

void Categoria::leer(ifstream &arch) {
    getline(arch,codigo,',');
    if (arch.eof()) return;
    getline(arch,nombrea,',');
    getline(arch,descripcion,'\n');
}

void Categoria::imprimir(ofstream &arch) const {
    arch<<left<<setw(3)<<"CODIGO: "<<setw(6)<<" "<<codigo<<endl;
    arch<<left<<setw(3)<<"NOMBRE: "<<setw(6)<<" "<<nombrea<<endl;
    arch<<left<<setw(3)<<"DESCRIPCION: "<<setw(6)<<" "<<descripcion<<endl;
}

ifstream & operator>>(ifstream &arch, Categoria &categoria) {
    categoria.leer(arch);
    return arch;
}

ofstream & operator<<(ofstream &arch, const Categoria &categoria) {
    categoria.imprimir(arch);
    return arch;
}

bool Categoria::operator<(const Categoria &c) const {
    return codigo < c.codigo;
}
