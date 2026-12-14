#include "library.h"

#include <cstring>


//104,Nala,Persa,Gris,FELINO,20/1/2025
void operator >> (ifstream &input, Mascota &mascota) {
    int dia, mes, anio, fecha;
    char car;
    input>>mascota.idMascota;
    input.ignore();
    mascota.nombre = leerConDelimitador(input,',');
    mascota.raza = leerConDelimitador(input,',');
    mascota.color = leerConDelimitador(input,',');
    mascota.tipo = leerConDelimitador(input,',');
    input.ignore();
    input>>dia>>car>>mes>>car>>anio;
    fecha = anio*10000+mes*100+dia;
    mascota.fechaNacimiento = fecha;
    input.get();
}
//203,Freddy Lopez,Dermatologia
void operator >> (ifstream &input, Veterinario &veterinario) {
    input>>veterinario.idVeterinario;
    input.ignore();
    veterinario.nombre = leerConDelimitador(input,',');
    veterinario.especialidad = leerConDelimitador(input,'\n');
}
//103,201,3/10/2025,VACUNACION,12:30,PROGRAMADA
void operator >> (ifstream &input, Atencion &atencion) {
    int dia, mes, anio, fecha,hora,minuto;
    char car;
    input>>atencion.idMascota;
    input.ignore();
    input>>atencion.idVeterinario;
    input.ignore();
    input>>dia>>car>>mes>>car>>anio;
    input.ignore();
    fecha = anio*10000+mes*100+dia;
    atencion.fecha = fecha;
    atencion.tipoAtencion = leerConDelimitador(input,',');
    input>>hora>>car>>minuto;
    atencion.hora = hora;
    atencion.minutos = minuto;
    input.ignore();
    atencion.estado = leerConDelimitador(input,'\n');
}

bool operator == (Atencion &a, Atencion &b) {
    if (a.idAtencion == b.idAtencion) {
        return true;
    }else {
        return false;
    }
}

bool operator <= (Mascota &mascota, int fecha) {
    if (mascota.fechaNacimiento <= fecha) {
        return true;
    }else {
        return false;
    }
}

void operator << (ofstream &arch, Mascota &mascota) {
    arch<<"ID: "<<mascota.idMascota<<endl;
    arch<<setw(5)<<" "<<"Nombre: "<<mascota.nombre<<endl;
    arch<<setw(5)<<" "<<"Raza: "<<mascota.raza<<endl;
    arch<<setw(5)<<" "<<"Color: "<<mascota.color<<endl;
    arch<<setw(5)<<" "<<"Tipo: "<<mascota.tipo<<endl;
}

void operator << (ofstream &output,struct Atencion atencion) {
    output<<"Fecha: "<<atencion.fecha<<", ID: "<<atencion.idAtencion<<", Veterinario: "
    <<atencion.idVeterinario<<", Tipo: "<<atencion.tipoAtencion<<", Estado: "<<atencion.estado<<endl;
}

char* leerConDelimitador(ifstream &input,char delimitador) {
    char *cadena, buffer[100];
    input.getline(buffer,100,delimitador);
    cadena = new char[strlen(buffer)+1];
    strcpy(cadena,buffer);
    return cadena;
}