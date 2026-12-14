//
// Created by User on 4/06/2026.
//

#include "Espacio.h"

Espacio::Espacio() {
    contenido = ' ';
    posx = 0;
    posy = 0;
}

char Espacio::getContenido() const {
    return contenido;
}
int Espacio::getPosX() const {
    return posx;
}
int Espacio::getPosY() const {
    return posy;
}

void Espacio::setContenido(char contenido) {
    this->contenido = contenido;
}
void Espacio::setPosX(int posx) {
    this->posx = posx;
}
void Espacio::setPosY(int posy) {
    this->posy = posy;
}