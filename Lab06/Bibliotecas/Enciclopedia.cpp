//
// Created by User on 4/06/2026.
//

#include "Enciclopedia.h"

Enciclopedia::Enciclopedia() : Libro(){
    volumen = 0;
}

Enciclopedia::Enciclopedia(const Enciclopedia& otro) : Libro(otro) {
    *this = otro;
}

Enciclopedia& Enciclopedia::operator=(const Enciclopedia& otro) {
    if (this == &otro) {
        return *this;
    }
    Libro::operator=(otro);
    volumen = otro.volumen;
    return *this;
}

int Enciclopedia::getVolumen() const {
    return volumen;
}

void Enciclopedia::setVolumen(int volumen) {
    this->volumen = volumen;
}