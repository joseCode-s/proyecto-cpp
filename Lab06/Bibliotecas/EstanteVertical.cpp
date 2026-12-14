//
// Created by User on 4/06/2026.
//

#include "EstanteVertical.h"

EstanteVertical::EstanteVertical() : Estante(){
    cantidad_enciclopedias=0;
}

Enciclopedia* EstanteVertical::getEnciclopedias() {
    return enciclopedias;
}

int EstanteVertical::getCantidadEnciclopedias() const {
    return cantidad_enciclopedias;
}

void EstanteVertical::setCantidadEnciclopedias(int cantidad_enciclopedias) {
    this->cantidad_enciclopedias = cantidad_enciclopedias;
}

bool EstanteVertical::insertarEnciclopedia(const Enciclopedia& enciclopedia) {
    int ancho = enciclopedia.getAncho();
    int alto = enciclopedia.getAlto();
    int posx, posy;
    int area = ancho*alto;

    if (area>obtenerEspaciosRestantes()) {
        return false;
    }
    if (getPesoActual() + enciclopedia.getPeso() > getPesoSoportado()) {
        return false;
    }
    if (!encontrarPosicion(ancho,alto,posx, posy)) {
        return false;
    }
    marcarRectangulo(posx,posy,ancho,alto,'*');
    enciclopedias[cantidad_enciclopedias++] = enciclopedia;
    setPesoActual(getPesoActual() + enciclopedia.getPeso());
    return true;
}