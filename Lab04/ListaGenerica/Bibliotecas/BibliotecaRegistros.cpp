//
// Created by User on 7/05/2026.
//

#include "BibliotecaRegistros.h"

#include "Enum.h"

void* leerregistro(ifstream& arch) {
    int licencia,dd,mm,aa,infraccion;
    char car;
    if (!(arch>>licencia)) {
        return nullptr;
    }
    arch.get();
    char* placa = leerCadenaConDelimitador(arch,',');
    arch>>dd>>car>>mm>>car>>aa;
    arch.get();
    int fecha = aa*10000+mm*100+dd;
    arch>>infraccion;
    arch.get();
    char* nombre = leerCadenaConDelimitador(arch,'\n');
    void** registro = new void*[5];
    registro[0] = new int(licencia);
    registro[1] = placa;
    registro[2] = new int(fecha);
    registro[3] = new int(infraccion);
    registro[4] = nombre;
    return registro;
}

char* leerCadenaConDelimitador(ifstream&arch,char delimitador) {
    char *cadena, buffer[100];
    arch.getline(buffer,100,delimitador);
    cadena = new char[strlen(buffer)+1];
    strcpy(cadena,buffer);
    return cadena;
}

int clasificaregistro(void* dato) {
    void** regisro = (void**)dato;
    int infraccion = *(int*)regisro[3];
    if (infraccion/100 == 1) {
        return BLOQUE1;
    }
    return BLOQUE2;
}

void imprimeregistro(ofstream& arch,void* dato) {
    void** registro = (void**)dato;
    int fecha = *(int*)registro[2];
    int licencia = *(int*)registro[0];
    char* nombre = (char*)registro[4];
    int infraccion = *(int*)registro[3];
    arch<<fecha<<" "<<licencia<<" "<<nombre<<" "<<infraccion<<endl;
}