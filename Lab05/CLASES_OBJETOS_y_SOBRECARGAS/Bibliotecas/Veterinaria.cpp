//
// Created by User on 8/10/2026.
//

#include "Veterinaria.h"
#define NO_ENCONTRADO -1
Veterinaria::Veterinaria() {
    listaDeMascotas=nullptr;
    numMascotas=0;
}
Veterinaria::~Veterinaria() {
    delete[] listaDeMascotas;
}

void Veterinaria::operator<=(const char*nombreArch) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo"<<endl;
        exit(1);
    }
    Mascota mascota[1000]{};
    int numDatos = 0;
    while (true) {
        arch>>mascota[numDatos];
        if (arch.eof()) break;
        numDatos++;
    }
    listaDeMascotas = new Mascota[numDatos]{};
    for (int i=0;i<numDatos;i++) {
        listaDeMascotas[i] = mascota[i];
    }
    numMascotas = numDatos;
}
void Veterinaria::operator<<=(const char*nombreArch) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo"<<endl;
        exit(1);
    }
    VacunaAplicada vacuna;
    char nombre[20];
    int dni;
    while (true) {
        arch.getline(nombre,20,',');
        if (arch.eof()) break;
        arch>>dni;
        arch.get();
        int indice = buscarMascota(nombre,dni);
        if (indice != NO_ENCONTRADO) {
            arch >> vacuna;
            listaDeMascotas[indice] += vacuna;
        }else {
            while (arch.get()!='\n');
        }
    }
}

int Veterinaria::buscarMascota(char*nombre,int dni) {
    for (int i=0;i<numMascotas;i++) {
        if (listaDeMascotas[i].getDni() == dni and strcmp(listaDeMascotas[i].getNombre(),nombre)==0) {
            return i;
        }
    }
    return NO_ENCONTRADO;
}