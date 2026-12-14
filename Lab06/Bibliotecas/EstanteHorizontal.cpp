//
// Created by User on 4/06/2026.
//

#include "EstanteHorizontal.h"

EstanteHorizontal::EstanteHorizontal() : Estante(){
    cantidad_novelas=0;
}
Novela* EstanteHorizontal::getNovelas() {
    return novelas;
}
int EstanteHorizontal::getCantidadNovelas() const {
    return cantidad_novelas;
}
void EstanteHorizontal::setCantidadNovelas(int cantidad_novelas) {
    this->cantidad_novelas=cantidad_novelas;
}

bool EstanteHorizontal::insertarNovela(const Novela& novela) {
    int ancho = novela.getAncho();
    int alto = novela.getAlto();
    int posx, posy;
    int area = ancho * alto;

    if (area > obtenerEspaciosRestantes()) {
        return false;
    }
    if (getPesoActual() + novela.getPeso() > getPesoSoportado()) {
        return false;
    }
    if (not encontrarPosicion(ancho, alto, posx, posy)) {
        return false;
    }

    marcarRectangulo(posx, posy, ancho, alto, '*');
    novelas[cantidad_novelas++] = novela;
    setPesoActual(getPesoActual() + novela.getPeso());
    return true;
}