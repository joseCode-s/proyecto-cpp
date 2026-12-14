//
// Created by User on 14/09/2026.
//

#ifndef ASIGNACIONEFICIENTEDEMEMORIA_2026_2_FUNCIONESAUXILIARES_H
#define ASIGNACIONEFICIENTEDEMEMORIA_2026_2_FUNCIONESAUXILIARES_H

#include <iostream>
#include <iomanip>
#include <fstream>
#include <cstring>
using namespace std;

void cargarVentas(const char *nombreArch, char***&arrVentas);
char* leerCadena(ifstream& arch,char car);
void reporteVentas(const char* nombreArch, char***arrVentas);
void imprimirVentas(ofstream&arch,char**arrVentas);
void incrementarEspacio(char***&arrDetallesTextos,int**&arrDetallesValores,int&nd,int&capacidad);
void cargarDetallesVentas(const char* nombreArch, char***arrVentas,char****&arrDetallesTextos,
    int***&arrDetallesValores);
int buscarVenta(char***arrVentas,char*codVenta);
bool validarVenta(char**arrVentas,char*codVenta);
void colocarDetallesVentas(ifstream&arch,char***&arrDetallesTextos,int**&arrDetallesValores,int&nd,int&capacidad);
void colocarDetallesFaltantes(ifstream&arch,char**&arrDetallesTextos,int*&arrDetallesValores);
void reporteVentasDetalles(const char*nombreArch,char****arrDetallesTextos,int***arrDetallesValores,char***arrVentas);
void imprimirDetallesPorVentas(ofstream&arch,char***arrDetallesTextos,int**arrDetallesValores,char**arrVentas);
void imprimirDetalles(ofstream&arch,char**arrDetallesTextos,int*arrDetallesValores);
#endif //ASIGNACIONEFICIENTEDEMEMORIA_2026_2_FUNCIONESAUXILIARES_H
