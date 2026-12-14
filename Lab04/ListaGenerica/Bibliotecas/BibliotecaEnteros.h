//
// Created by User on 7/05/2026.
//

#ifndef LISTAGENERICA_BIBLIOTECAENTEROS_H
#define LISTAGENERICA_BIBLIOTECAENTEROS_H
using namespace std;
#include <fstream>
void* leenum(ifstream &arch);
int clasificaentero(void* dato);
void imprimenum(ofstream &arch,void* dato);

#endif //LISTAGENERICA_BIBLIOTECAENTEROS_H
