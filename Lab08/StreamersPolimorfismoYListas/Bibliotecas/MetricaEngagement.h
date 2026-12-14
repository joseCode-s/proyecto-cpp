//
// Created by User on 12/11/2026.
//

#ifndef STREAMERSPOLIMORFISMOYLISTAS_METRICAENGAGEMENT_H
#define STREAMERSPOLIMORFISMOYLISTAS_METRICAENGAGEMENT_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;
#include "Metrica.h"

class MetricaEngagement : public Metrica{
    int mensajes_chat;
    int usuarios_unicos_chat;
    int clips_generados;
public:
    MetricaEngagement();
    MetricaEngagement(const MetricaEngagement&origen);
    virtual ~MetricaEngagement();

    int get_mensajes_chat() const;
    int get_usuarios_unicos_chat() const;
    int get_clips_generados() const;

    void set_mensajes_chat(int);
    void set_usuarios_unicos_chat(int);
    void set_clips_generados(int);

    virtual void leer(ifstream &arch);
    virtual void imprimir(ofstream &arch) const;
};



#endif //STREAMERSPOLIMORFISMOYLISTAS_METRICAENGAGEMENT_H
