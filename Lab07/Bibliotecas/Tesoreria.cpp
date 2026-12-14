//
// Created by User on 5/11/2026.
//

#include "Tesoreria.h"
#define INCREMENTO 5
Tesoreria::Tesoreria() {
    lpresencial = nullptr;
    lvirtual = nullptr;
}

Tesoreria::~Tesoreria() {
    delete[] lpresencial;
    delete[] lvirtual;
}

void Tesoreria::cargaEscalas(const char *nombreArch) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo escalas.csv"<<endl;
        exit(1);
    }
    Escala escala;
    while (true) {
        escala.leerDatos(arch);
        if (arch.eof()) break;
        lescala[escala.getCodigo()-1] = escala;
    }
}

void Tesoreria::cargaAlumnos(const char *nombreArch) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo alumnos.csv"<<endl;
        exit(1);
    }
    lpresencial = nullptr;
    lvirtual = nullptr;
    int numDat = 0, capacidad = 0;
    int numDatos = 0, cap = 0;
    int cantSemipresencial = 0;
    char tipoAlumno;
    while (true) {
        arch>>tipoAlumno;
        if (arch.eof()) break;
        arch.get();
        if (tipoAlumno=='P') {
            if (numDat == capacidad) {
                incrementarEspaciosPresencial(lpresencial,numDat,capacidad);
            }
            lpresencial[numDat-1].leerDatos(arch);
            numDat++;
        }
        if (tipoAlumno=='S') {
            lsemipresencial[cantSemipresencial++].leerDatos(arch);
        }
        if (tipoAlumno=='V') {
            if (numDatos==cap) {
                incrementarEspaciosVirtual(lvirtual,numDatos,cap);
            }
            lvirtual[numDatos-1].leerDatos(arch);
            numDatos++;
        }
    }
}

void Tesoreria::incrementarEspaciosPresencial(Presencial*& datos, int&num, int&cap) {
    Presencial*auxDatos;
    cap += INCREMENTO;
    if (datos==nullptr) {
        datos = new Presencial[cap];
        num = 1;
    }else {
        auxDatos = new Presencial[cap];
        for (int i=0; i<num;i++) {
            auxDatos[i] = datos[i];
        }
        delete[] datos;
        datos = auxDatos;
    }
}

void Tesoreria::incrementarEspaciosVirtual(Virtual*&datos,int&num,int&cap) {
    Virtual*auxDatos;
    cap += INCREMENTO;
    if (datos==nullptr) {
        datos = new Virtual[cap];
        num = 1;
    }else {
        auxDatos = new Virtual[cap];
        for (int i=0; i<num;i++) {
            auxDatos[i] = datos[i];
        }
        delete[] datos;
        datos = auxDatos;
    }
}

void Tesoreria::actualiza(double cred) {
    int esc;
    double precio;
    for (int i=0;lpresencial[i].getCodigo();i++) {
        esc = lpresencial[i].getEscala();
        precio = cred * lescala[esc-1].getPrecio();
        lpresencial[i].actualiza(precio);
    }
    for (int i=0;lvirtual[i].getCodigo();i++) {
        esc = lvirtual[i].getEscala();
        precio = cred * lescala[esc-1].getPrecio();
        lvirtual[i].actualiza(precio);
    }
    for (int i=0;lsemipresencial[i].getCodigo();i++) {
        esc = lsemipresencial[i].getEscala();
        precio = cred * lescala[esc-1].getPrecio();
        lsemipresencial[i].actualiza(precio);
    }
}

void Tesoreria::imprime(const char *nombreArch) {
    ofstream arch(nombreArch, ios::out);
    arch.precision(2);
    arch<<fixed;
    arch<<setw(60)<<" "<<"PRESENCIAL"<<endl;
    for (int i=0;lpresencial[i].getCodigo();i++) {
        lpresencial[i].imprimirDatos(arch);
    }
    arch<<setw(60)<<" "<<"SEMIPRESENCIAL"<<endl;
    for (int i=0;lsemipresencial[i].getCodigo();i++) {
        lsemipresencial[i].imprimirDatos(arch);
    }
    arch<<setw(60)<<" "<<"VIRTUAL"<<endl;
    for (int i=0;lvirtual[i].getCodigo();i++) {
        lvirtual[i].imprimirDatos(arch);
    }
}
