//
// Created by User on 12/11/2026.
//

#include "MetricaCalidad.h"

MetricaCalidad::MetricaCalidad() {
    bitrate_promedio_kbps = 0;
    porcentaje_frames_perdidos = 0.0;
    fps_promedio = 0.0;
}

MetricaCalidad::MetricaCalidad(const MetricaCalidad &origen) : MetricaCalidad(){
    *this = origen;
}

MetricaCalidad::~MetricaCalidad() {
}

int MetricaCalidad::get_bitrate_promedio_kbps() const {
    return bitrate_promedio_kbps;
}

double MetricaCalidad::get_porcentaje_frames_perdidos() const {
    return porcentaje_frames_perdidos;
}

int MetricaCalidad::get_fps_promedio() const {
    return fps_promedio;
}

void MetricaCalidad::set_bitrate_promedio_kbps(int bitrate_promedio_kbps) {
    this->bitrate_promedio_kbps=bitrate_promedio_kbps;
}

void MetricaCalidad::set_porcentaje_frames_perdidos(double porcentaje_frames_perdidos) {
    this->porcentaje_frames_perdidos = porcentaje_frames_perdidos;
}

void MetricaCalidad::set_fps_promedio(double fps_promedio) {
    this->fps_promedio=fps_promedio;
}

void MetricaCalidad::leer(ifstream &arch) {
    char c;
    Metrica::leer(arch);
    arch>>bitrate_promedio_kbps>>c>>porcentaje_frames_perdidos>>c>>fps_promedio;
    arch.get();
}

void MetricaCalidad::imprimir(ofstream &arch) const {
    Metrica::imprimir(arch);
    arch<<fixed<<setprecision(2)<<setw(8)<<bitrate_promedio_kbps<<setw(8)
        <<porcentaje_frames_perdidos<<setw(8)<<fps_promedio<<endl;
}
