//
// Created by User on 8/10/2026.
//

#ifndef CLASES_OBJETOS_Y_SOBRECARGAS_MASCOTA_H
#define CLASES_OBJETOS_Y_SOBRECARGAS_MASCOTA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;
#include "VacunaAplicada.h"

class Mascota {
    int dni;
    char* nombre;
    char* especie;
    int edad;
    double peso;
    char* colegiatura;
    VacunaAplicada listaVacunas[20];
    int numVacunas;
public:
    Mascota(); //constructor
    Mascota(const Mascota&); //copia
    Mascota& operator=(const Mascota&); //operator =
    //getters
    int getDni() const;
    char* getNombre() const;
    char* getEspecie() const;
    int getEdad() const;
    double getPeso() const;
    char* getColegiatura() const;
    VacunaAplicada* getListaVacunas();
    int getNumVacunas() const;
    //setters
    void setDni(int);
    void setNombre(const char*);
    void setEspecie(const char*);
    void setEdad(int);
    void setPeso(double);
    void setColegiatura(const char*);
    void setNumVacunas(int);

    ~Mascota(); //destructor

    void operator+=(VacunaAplicada&vacuna);
};

void operator>>(ifstream&arch, Mascota&mascota);
void operator<<(ofstream&arch, const Mascota&mascota);



#endif //CLASES_OBJETOS_Y_SOBRECARGAS_MASCOTA_H
