//
// Created by User on 7/05/2026.
//

#include "BibliotecaEnteros.h"

#include "Enum.h"
void* leenum(ifstream& arch){
    int numero;
    if(!(arch >> numero))
        return nullptr;
    int* num = new int;
    *num = numero;
    return num;
}

int clasificaentero(void* dato) {
    int num = *(int*)dato;
    if (num<10) {
        return BLOQUE1;
    }
    return BLOQUE2;
}

void imprimenum(ofstream &arch,void* dato) {
    void**auxdato = (void**)dato;
    int*num = (int*)auxdato;
    //int num = *(int*)dato;
    arch<<*num<<endl;
}