//
// Created by User on 4/06/2026.
//

#include "Novela.h"

#include <cstring>

Novela::Novela() : Libro(){
    tipo = nullptr;
}

Novela::Novela(const Novela& otro) : Libro(otro){
    tipo = nullptr;
    *this = otro;
}

Novela& Novela::operator=(const Novela& otro) {
    if (this == &otro) {
        return *this;
    }
    Libro::operator=(otro);
    setTipo(otro.tipo);
    return *this;
}

char* Novela::getTipo() const {
    return tipo;
}
void Novela::setTipo(const char* nuevo) {
    delete[] tipo;
    if (nuevo==nullptr) {
        tipo = nullptr;
        return;
    }
    tipo = new char[strlen(nuevo)+1];
    strcpy(tipo, nuevo);
}

Novela::~Novela() {
    delete[] tipo;
}