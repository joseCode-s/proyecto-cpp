//
// Created by User on 12/11/2026.
//

#ifndef STREAMERSPOLIMORFISMOYLISTAS_METRICABASICA_H
#define STREAMERSPOLIMORFISMOYLISTAS_METRICABASICA_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;
#include "Metrica.h"

class MetricaBasica : public Metrica{
    double horas_transmitidas;
    int espectadores_promedio;
public:
    MetricaBasica();
    MetricaBasica(const MetricaBasica& origen);
    virtual ~MetricaBasica();
    //getters
    double get_horas_transmitidas() const;
    int get_espectadores_promedio() const;
    //setters
    void set_horas_transmitidas(double);
    void set_espectadores_promedio(int);

    virtual void leer(ifstream& arch);
    virtual void imprimir(ofstream& arch) const;
};



#endif //STREAMERSPOLIMORFISMOYLISTAS_METRICABASICA_H
