//
// Created by User on 12/11/2026.
//

#ifndef STREAMERSPOLIMORFISMOYLISTAS_METRICACALIDAD_H
#define STREAMERSPOLIMORFISMOYLISTAS_METRICACALIDAD_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <string>
#include <cstring>
using namespace std;
#include "Metrica.h"

class MetricaCalidad : public Metrica {
    int bitrate_promedio_kbps;
    double porcentaje_frames_perdidos;
    int fps_promedio;
public:
    MetricaCalidad();
    MetricaCalidad(const MetricaCalidad &origen);
    virtual ~MetricaCalidad();

    int get_bitrate_promedio_kbps() const;
    double get_porcentaje_frames_perdidos() const;
    int get_fps_promedio() const;

    void set_bitrate_promedio_kbps(int bitrate_promedio_kbps);
    void set_porcentaje_frames_perdidos(double porcentaje_frames_perdidos);
    void set_fps_promedio(double fps_promedio);

    virtual void leer(ifstream &arch);
    virtual void imprimir(ofstream &arch) const;
};



#endif //STREAMERSPOLIMORFISMOYLISTAS_METRICACALIDAD_H
