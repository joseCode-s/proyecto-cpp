//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_ESTANTE_H
#define LAB7_2024_1_ESTANTE_H

#include "Espacio.h"
#include <iostream>
using namespace std;

class Estante {
    char* codigo;
    int anchura;
    int altura;
    Espacio* espacios;
    double pesoSoportado;
    double pesoActual;
    int totalCeldas() const;
    int indiceDesdeXY(int , int ) const;
public:
    Estante();
    Estante(const Estante&);
    Estante& operator=(const Estante&);
    //gettes
    char* getCodigo() const;
    int getAnchura() const;
    int getAltura() const;
    Espacio* getEspacios() const;
    double getPesoSoportado() const;
    double getPesoActual() const;
    //setters
    void setCodigo(const char*);
    void setAnchura(int);
    void setAltura(int);
    void setPesoSoportado(double);
    void setPesoActual(double);

    void crearMatriz();
    int obtenerEspaciosRestantes() const;
    void imprimirMatriz(ostream&) const;
    bool encontrarPosicion(int ,int ,int &, int &);
    bool puedeInsertarRectangulo(int , int , int , int ) const;
    void marcarRectangulo(int, int, int, int, char = '*');

    ~Estante();
};



#endif //LAB7_2024_1_ESTANTE_H
