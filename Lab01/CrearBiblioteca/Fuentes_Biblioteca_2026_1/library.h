#ifndef FUENTES_BIBLIOTECA_2026_1_LIBRARY_H
#define FUENTES_BIBLIOTECA_2026_1_LIBRARY_H

using namespace std;
#include "Estructuras.h"
#include <fstream>
#include <iomanip>
#include <iostream>

void operator >> (ifstream &input, Mascota &mascota);
char* leerConDelimitador(ifstream &input,char delimitador);
void operator >> (ifstream &input, Veterinario &veterinario);
void operator >> (ifstream &input, Atencion &atencion);
bool operator == (Atencion &a, Atencion &b);
bool operator <= (Mascota &mascota, int fecha);
void operator << (ofstream &arch, Mascota &mascota);
void operator << (ofstream &output,struct Atencion atencion);


#endif // FUENTES_BIBLIOTECA_2026_1_LIBRARY_H
