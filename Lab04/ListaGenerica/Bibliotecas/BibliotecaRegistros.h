//
// Created by User on 7/05/2026.
//

#ifndef LISTAGENERICA_BIBLIOTECAREGISTROS_H
#define LISTAGENERICA_BIBLIOTECAREGISTROS_H
using namespace std;
#include <fstream>
#include <iostream>
#include <cstring>
#include <iomanip>
void* leerregistro(ifstream& arch);
char* leerCadenaConDelimitador(ifstream&arch,char delimitador);
int clasificaregistro(void* dato);
void imprimeregistro(ofstream& arch,void* dato);
#endif //LISTAGENERICA_BIBLIOTECAREGISTROS_H
