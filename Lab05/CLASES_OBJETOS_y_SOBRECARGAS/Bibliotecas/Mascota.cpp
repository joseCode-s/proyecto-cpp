//
// Created by User on 8/10/2026.
//

#include "Mascota.h"

Mascota::Mascota() {
    dni = 0;
    nombre = nullptr;
    especie = nullptr;
    edad = 0;
    peso = 0.0;
    colegiatura = nullptr;
    numVacunas = 0;
}

Mascota::Mascota(const Mascota&origen) : Mascota(){
    *this = origen;
}

Mascota& Mascota::operator=(const Mascota&otro) {
    if (this != &otro) {
        dni = otro.dni;
        nombre = otro.nombre;
        especie = otro.especie;
        edad = otro.edad;
        peso = otro.peso;
        colegiatura = otro.colegiatura;
        numVacunas = otro.numVacunas;
        for (int i = 0; i < numVacunas; i++) {
            listaVacunas[i] = otro.listaVacunas[i];
        }
    }
    return *this;
}

Mascota::~Mascota() {
    delete[] nombre;
    delete[] especie;
    delete[] colegiatura;
}

int Mascota::getDni() const {
    return dni;
}
char* Mascota::getNombre() const {
    return nombre;
}
char* Mascota::getEspecie() const {
    return especie;
}
int Mascota::getEdad() const {
    return edad;
}
double Mascota::getPeso() const {
    return peso;
}
char* Mascota::getColegiatura() const {
    return colegiatura;
}
VacunaAplicada* Mascota::getListaVacunas() {
    return listaVacunas;
}
int Mascota::getNumVacunas() const {
    return numVacunas;
}
//setters
void Mascota::setDni(int dni) {
    this->dni = dni;
}
void Mascota::setNombre(const char*nuevo) {
    delete[] nombre;
    if (nuevo == nullptr) {
        nombre = nullptr;
        return;
    }
    nombre = new char[strlen(nuevo)+1];
    strcpy(nombre, nuevo);
}
void Mascota::setEspecie(const char*nuevo) {
    delete[] especie;
    if (nuevo == nullptr) {
        especie = nullptr;
        return;
    }
    especie = new char[strlen(nuevo)+1];
    strcpy(especie, nuevo);
}
void Mascota::setEdad(int edad) {
    this->edad = edad;
}
void Mascota::setPeso(double peso) {
    this->peso = peso;
}
void Mascota::setColegiatura(const char*nuevo) {
    delete[] colegiatura;
    if (nuevo == nullptr) {
        colegiatura = nullptr;
        return;
    }
    colegiatura = new char[strlen(nuevo)+1];
    strcpy(colegiatura, nuevo);
}
void Mascota::setNumVacunas(int numVacunas) {
    this->numVacunas = numVacunas;
}

void operator>>(ifstream&arch, Mascota&mascota) {
    int dni,edad;
    double peso;
    char nombre[30], especie[30], colegiatura[20];
    arch>>dni;
    if (arch.eof()) return;
    arch.get();
    arch.getline(nombre,30,',');
    arch.getline(especie,30,',');
    arch>>edad;
    arch.get();
    arch>>peso;
    arch.getline(colegiatura,20,'\n');
    mascota.setDni(dni);
    mascota.setNombre(nombre);
    mascota.setEdad(edad);
    mascota.setPeso(peso);
    mascota.setColegiatura(colegiatura);
    mascota.setEspecie(especie);
}
void operator<<(ofstream&arch, const Mascota&mascota) {
    arch<<" Mascota : "<<mascota.getNombre()<<" ("<<mascota.getEspecie()<<", "<<mascota.getEdad()
        <<" años, "<<mascota.getPeso()<<" kg)"<<endl;
}

void Mascota::operator+=(VacunaAplicada&vacuna) {
    listaVacunas[numVacunas++] = vacuna;
}