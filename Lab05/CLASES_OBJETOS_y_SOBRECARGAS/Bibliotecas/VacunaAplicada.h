//
// Created by User on 8/10/2026.
//

#ifndef CLASES_OBJETOS_Y_SOBRECARGAS_VACUNAAPLICADA_H
#define CLASES_OBJETOS_Y_SOBRECARGAS_VACUNAAPLICADA_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
using namespace std;

class VacunaAplicada {
    char* nombre;
    int fecha;
    double dosis;
    char* colegiatura;
public:
    VacunaAplicada();
    VacunaAplicada(const VacunaAplicada&);
    VacunaAplicada& operator=(const VacunaAplicada&);
    //getters
    char* getNombre() const;
    int getFecha() const;
    double getDosis() const;
    char* getColegiatura() const;
    //setters
    void setNombre(const char*);
    void setFecha(int);
    void setDosis(double); 
    void setColegiatura(const char*);

    ~VacunaAplicada();
};

void operator>>(ifstream&arch,VacunaAplicada&vacunaAplicada);
void operator<<(ofstream&arch,const VacunaAplicada&vacunaAplicada);



#endif //CLASES_OBJETOS_Y_SOBRECARGAS_VACUNAAPLICADA_H
