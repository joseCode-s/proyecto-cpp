//
// Created by User on 19/11/2026.
//

#include "Comentario.h"

Comentario::Comentario() {
    canal = "";
    comentario = "";
}

Comentario::Comentario(const Comentario &origen) : Comentario(){
    *this = origen;
}

Comentario & Comentario::operator=(const Comentario &otro) {
    if (this != &otro) {
        canal = otro.canal;
        comentario = otro.comentario;
    }
    return *this;
}

Comentario::~Comentario() {
}

string Comentario::getCanal() const {
    return canal;
}

string Comentario::getComentario() const {
    return comentario;
}

void Comentario::setCanal(const string &canal) {
    this->canal = canal;
}

void Comentario::setComentario(const string &comentario) {
    this->comentario = comentario;
}

void Comentario::leer(ifstream &arch) {
    getline(arch,canal,',');
    if (arch.eof()) return;
    getline(arch,comentario,'\n');
}

void Comentario::imprimir(ofstream &arch) const {
    arch<<canal<<"  "<<comentario<<endl;
}

ifstream & operator>>(ifstream &arch, Comentario &comentario) {
    comentario.leer(arch);
    return arch;
}

ofstream & operator<<(ofstream &arch, const Comentario &comentario) {
    comentario.imprimir(arch);
    return arch;
}

bool Comentario::operator<(const Comentario &c) const {
    return canal < c.canal;
}
