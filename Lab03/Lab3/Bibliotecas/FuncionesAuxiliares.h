//
// Created by User on 23/09/2026.
//

#ifndef LAB3_FUNCIONESAUXILIARES_H
#define LAB3_FUNCIONESAUXILIARES_H
#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstring>
#include "enum.h"
using namespace std;
void cargarPacientes(const char*nombreArch,void*&pacientes);
void incrementarEspacios(void **&pac,int&numDatos,int&cap);
void *leerRegistro(ifstream&arch);
char* leerCadena(ifstream&arch,char c);
void reportePacientes(void*pacientes);
void imprimePaciente(ofstream&arch,void*pac);
void cargarVisitas(const char*nombreArch,void*&pacientes);
int buscarPaciente(int id,void**pac);
bool sonIguales(int id,void*pac);
void colocarVisita(ifstream&arch,int fecha,int horaGuardar,void*pac,int&nd,int&cap);
void incrementarEspaciosVisitas(void*&paciente,int&nd,int&cap);
void agregarVisita(void*visitas,void*pac,int nd);
void reporteVisitas(void*pacientes);
void imprimirVisitas(void*pac,ofstream&arch);
void imprimirVisitaPaciente(void*paciente,ofstream&arch);
void* buscarVisita(void*paciente,int fecha,int horaGuardar);
bool compararFechayHora(void*pac,int fecha,int horaGuardar);
void* crearVisita(int fecha,int horaGuardar,double costo);
void imprimirUnaVisita(void*paciente,ofstream&arch);
void imprimirEncabezado(ofstream&arch);
void imprimirPacientes(void*pac,ofstream&arch);
void generarReporte(const char*nombreArch,void*pacientes);
int contarVisitas(void*pacientes);


#endif //LAB3_FUNCIONESAUXILIARES_H
