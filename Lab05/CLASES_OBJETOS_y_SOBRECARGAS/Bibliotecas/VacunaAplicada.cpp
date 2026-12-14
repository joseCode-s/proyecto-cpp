//
// Created by User on 8/10/2026.
//

#include "VacunaAplicada.h"

VacunaAplicada::VacunaAplicada() {
    nombre = nullptr;
    fecha = 0;
    dosis = 0.0;
    colegiatura = nullptr;
}
VacunaAplicada::VacunaAplicada(const VacunaAplicada&origen) : VacunaAplicada() {
    *this = origen;
}
VacunaAplicada& VacunaAplicada::operator=(const VacunaAplicada&otro) {
    if (this != &otro) {
        nombre = otro.nombre;
        fecha = otro.fecha;
        dosis = otro.dosis;
        colegiatura = otro.colegiatura;
    }
    return *this;
}
VacunaAplicada::~VacunaAplicada() {
    delete[] nombre;
    delete[] colegiatura;
}
//getters
char* VacunaAplicada::getNombre() const {
    return nombre;
}
int VacunaAplicada::getFecha() const {
    return fecha;
}
double VacunaAplicada::getDosis() const {
    return dosis;
}
char* VacunaAplicada::getColegiatura() const {
    return colegiatura;
}
//setters
void VacunaAplicada::setNombre(const char*nuevo) {
    delete[] nombre;
    if (nuevo==nullptr) {
        nombre = nullptr;
        return;
    }
    nombre = new char[strlen(nuevo)+1];
    strcpy(nombre,nuevo);
}
void VacunaAplicada::setFecha(int fecha) {
    this->fecha = fecha;
}
void VacunaAplicada::setDosis(double dosis) {
    this->dosis = dosis;
}
void VacunaAplicada::setColegiatura(const char*nuevo) {
    delete[] colegiatura;
    if (nuevo==nullptr) {
        colegiatura = nullptr;
        return;
    }
    colegiatura = new char[strlen(nuevo)+1];
    strcpy(colegiatura,nuevo);
}
//Firulais,12345678,Rabia,10/01/2025,1.5,CMVP-1001
void operator>>(ifstream&arch,VacunaAplicada&vacunaAplicada) {
    char vacuna[20], colegiatura[30], c;
    int dd,mm,aa,fecha;
    double dosis;
    arch.getline(vacuna,20,',');
    if (arch.eof()) return;
    arch>>dd>>c>>mm>>c>>aa;
    fecha = aa*10000+mm*100+dd;
    arch.get();
    arch>>dosis;
    arch.get();
    arch.getline(colegiatura,30,'\n');
    vacunaAplicada.setNombre(vacuna);
    vacunaAplicada.setFecha(fecha);
    vacunaAplicada.setDosis(dosis);
    vacunaAplicada.setColegiatura(colegiatura);
}
void operator<<(ofstream&arch,const VacunaAplicada&vacunaAplicada) {
    arch<<" - "<<vacunaAplicada.getNombre()<<" : "<<vacunaAplicada.getFecha()<<" ("
        <<vacunaAplicada.getDosis()<<" ml, "<<vacunaAplicada.getColegiatura()<<")"<<endl;
}