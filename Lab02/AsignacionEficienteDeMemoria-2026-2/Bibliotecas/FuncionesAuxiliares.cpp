//
// Created by User on 14/09/2026.
//

#include "FuncionesAuxiliares.h"
#define INCREMENTOS 5
#define NO_ENCONTRADO -1
void cargarVentas(const char *nombreArch, char***&arrVentas) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo ventas.csv"<<endl;
        exit(1);
    }
    arrVentas = nullptr;
    int numDatos = 0;
    char *codVenta, *codCliente, *fecha, *canalVenta;
    while (true) {
        codVenta = leerCadena(arch,',');
        if (arch.eof()) break;
        codCliente = leerCadena(arch,',');
        fecha = leerCadena(arch,',');
        canalVenta = leerCadena(arch,'\n');
        char** venta = new char*[4]{};
        venta[0] = codVenta;
        venta[1] = codCliente;
        venta[2] = fecha;
        venta[3] = canalVenta;
        char*** nuevo = new char**[numDatos+2]{};
        for (int i=0; i<numDatos; i++) {
            nuevo[i] = arrVentas[i];
        }
        nuevo[numDatos] = venta;
        delete[] arrVentas;
        arrVentas = nuevo;
        numDatos++;
    }
}

void reporteVentas(const char* nombreArch, char***arrVentas) {
    ofstream arch(nombreArch,ios::out);
    arch<<setw(50)<<" "<<"Reporte de Ventas"<<endl;
    arch<<"-------------------------------------"<<endl;
    for (int i=0; arrVentas[i];i++) {
        imprimirVentas(arch,arrVentas[i]);
        arch<<"================================"<<endl;
    }
}

void imprimirVentas(ofstream&arch,char**arrVentas) {
    arch<<arrVentas[0]<<"  "<<arrVentas[1]<<"  "<<arrVentas[2]<<" "<<arrVentas[3]<<endl;
}

char* leerCadena(ifstream& arch,char car) {
    char *cadena, buffer[100];
    arch.getline(buffer,100,car);
    cadena = new char[strlen(buffer)+1];
    strcpy(cadena,buffer);
    return cadena;
}

void cargarDetallesVentas(const char* nombreArch, char***arrVentas,char****&arrDetallesTextos,
    int***&arrDetallesValores) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"no se pudo abrir el archivo detalles ventas"<<endl;
        exit(1);
    }
    int numVentas=0;
    while (arrVentas[numVentas]!=nullptr) numVentas++;
    arrDetallesTextos = new char***[numVentas]{};
    arrDetallesValores = new int**[numVentas]{};
    char* codVenta;
    int nd[500]{}, capacidad[500]{};
    while (true) {
        codVenta = leerCadena(arch,',');
        if (arch.eof()) break;
        int pos = buscarVenta(arrVentas,codVenta);
        if (pos!=NO_ENCONTRADO) {
            colocarDetallesVentas(arch,arrDetallesTextos[pos],arrDetallesValores[pos],nd[pos],capacidad[pos]);
        }else {
            delete[] codVenta;
            while (arch.get()!='\n');
        }
    }
}

int buscarVenta(char***arrVentas,char*codVenta) {
    for (int i=0; arrVentas[i];i++) {
        if (validarVenta(arrVentas[i],codVenta)) return i;
    }
    return NO_ENCONTRADO;
}

bool validarVenta(char**arrVentas,char*codVenta) {
    if (strcmp(arrVentas[0],codVenta)==0) {
        return true;
    }else {
        return false;
    }
}

void colocarDetallesVentas(ifstream&arch,char***&arrDetallesTextos,int**&arrDetallesValores,int&nd,int&capacidad) {
    if (nd==capacidad) {
        incrementarEspacio(arrDetallesTextos,arrDetallesValores,nd,capacidad);
    }
    arrDetallesTextos[nd-1] = new char*[4];
    arrDetallesValores[nd-1] = new int[5];
    colocarDetallesFaltantes(arch,arrDetallesTextos[nd-1],arrDetallesValores[nd-1]);
    nd++;
}

void incrementarEspacio(char***&arrDetallesTextos,int**&arrDetallesValores,int&nd,int&capacidad) {
    char*** auxDetallesTextos;
    int** auxDetallesValores;
    capacidad += INCREMENTOS;
    if (arrDetallesTextos==nullptr) {
        arrDetallesTextos = new char**[capacidad]{};
        arrDetallesValores = new int*[capacidad]{};
        nd=1;
    }else {
        auxDetallesTextos = new char**[capacidad]{};
        auxDetallesValores = new int*[capacidad]{};
        for (int i=0; i<nd;i++) {
            auxDetallesTextos[i] = arrDetallesTextos[i];
            auxDetallesValores[i] = arrDetallesValores[i];
        }
        delete[] arrDetallesTextos;
        delete[] arrDetallesValores;
        arrDetallesTextos = auxDetallesTextos;
        arrDetallesValores = auxDetallesValores;
    }
}

void colocarDetallesFaltantes(ifstream&arch,char**&arrDetallesTextos,int*&arrDetallesValores) {
    int unidades,cantComprada,porcentaje;
    char car;
    char* codProducto = leerCadena(arch,',');
    char* presentacion = leerCadena(arch,',');
    arch>>unidades>>car>>cantComprada>>car>>porcentaje>>car;
    arch.get();
    arrDetallesTextos[0] = codProducto;
    arrDetallesTextos[1] = presentacion;
    arrDetallesTextos[2] = nullptr;
    arrDetallesTextos[3] = nullptr;
    arrDetallesValores[0] = unidades;
    arrDetallesValores[1] = cantComprada;
    arrDetallesValores[2] = porcentaje;
    arrDetallesValores[3] = 0;
    arrDetallesValores[4] = 0;
}

void reporteVentasDetalles(const char*nombreArch,char****arrDetallesTextos,int***arrDetallesValores,char***arrVentas) {
    ofstream arch(nombreArch,ios::out);
    arch<<setw(50)<<" "<<"REPORTE DE LOS DETALLES DE LAS VENTAS"<<endl;
    arch<<"==========================================="<<endl;
    for (int i=0;arrVentas[i];i++) {
        imprimirDetallesPorVentas(arch,arrDetallesTextos[i],arrDetallesValores[i],arrVentas[i]);
    }
    arch<<endl;
}

void imprimirDetallesPorVentas(ofstream&arch,char***arrDetallesTextos,int**arrDetallesValores,char**arrVentas) {
    arch<<arrVentas[0]<<endl;
    arch<<"------------------"<<endl;
    for (int i=0; arrDetallesTextos[i];i++) {
        imprimirDetalles(arch,arrDetallesTextos[i],arrDetallesValores[i]);
    }
    arch<<endl;
}

void imprimirDetalles(ofstream&arch,char**arrDetallesTextos,int*arrDetallesValores) {
    arch<<arrDetallesTextos[0]<<" "<<arrDetallesTextos[1]<<arrDetallesValores[0]<<" "<<arrDetallesValores[1]
        <<" "<<arrDetallesValores[2]<<endl;
}