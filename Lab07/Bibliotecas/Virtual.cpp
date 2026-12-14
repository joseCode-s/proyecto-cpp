//
// Created by User on 5/11/2026.
//

#include "Virtual.h"

Virtual::Virtual() {
    licencia = nullptr;
    total = 100;
}

Virtual::Virtual(const Virtual &origen) : Virtual() {
    *this = origen;
}

Virtual & Virtual::operator=(const Virtual &otro) {
    Alumno::operator=(otro);
    if (this != &otro) {
        setLicencia(otro.licencia);
        total = otro.total;
    }
    return *this;
}

Virtual::~Virtual() {
    delete[] licencia;
}

void Virtual::getLicencia(char *nuevo) const {
    if (licencia==nullptr) {
        nuevo[0]=0;
    }else {
        strcpy(nuevo,licencia);
    }
}

double Virtual::getTotal() const {
    return total;
}

void Virtual::setLicencia(const char *nuevo) {
    delete[] licencia;
    if (nuevo==nullptr) {
        licencia = nullptr;
        return;
    }
    licencia = new char[strlen(nuevo)+1];
    strcpy(licencia,nuevo);
}

void Virtual::setTotal(double total) {
    this->total = total;
}

void Virtual::leerDatos(ifstream &arch) {
    char lic[12];
    Alumno::leerDatos(arch);
    arch.getline(lic,12,'\n');
    setLicencia(lic);
}

void Virtual::imprimirDatos(ofstream &arch) {
    Alumno::imprimirDatos(arch);
    arch<<" "<<licencia<<" "<<Alumno::getTotal()<<endl;
}

void Virtual::actualiza(double precio) {
    Alumno::setTotal(precio+total);
}
