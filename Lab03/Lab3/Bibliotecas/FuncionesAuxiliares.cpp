//
// Created by User on 23/09/2026.
//

#include "FuncionesAuxiliares.h"
#define INCREMENTO 5
#define NO_ENCONTRADO -1

//30001003,P. Schubuser,56,F
void cargarPacientes(const char*nombreArch,void*&pacientes) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo pacientes.csv"<<endl;
        exit(1);
    }
    void **pac = nullptr, *reg;
    int numDatos = 0, cap=0;
    while (true) {
        reg = leerRegistro(arch);
        if (arch.eof()) break;
        if (numDatos == cap) {
            incrementarEspacios(pac,numDatos,cap);
        }
        pac[numDatos-1] = reg;
        numDatos++;
    }
    pacientes = pac;
}

void incrementarEspacios(void **&pac,int&numDatos,int&cap) {
    void **auxPacientes;
    cap += INCREMENTO;
    if (pac == nullptr) {
        pac = new void*[cap]{};
        numDatos = 1;
    }else {
        auxPacientes = new void*[cap]{};
        for (int i=0; i<numDatos;i++) {
            auxPacientes[i] = pac[i];
        }
        delete[] pac;
        pac = auxPacientes;
    }
}

//no use salto de linea, porque comienza con un int, si fuera un leerCadena si sería necesario
void *leerRegistro(ifstream&arch) {
    void **registro;
    char c,genero;
    int cod,edad;
    arch>>cod;
    if (arch.eof()) return nullptr;
    arch.ignore();
    registro = new void*[6]{};
    registro[ID] = new int(cod);
    registro[NOMBRE] = leerCadena(arch,',');
    arch>>edad>>c;
    genero = arch.get();
    registro[EDAD] = new int(edad);
    registro[GENERO] = new char(genero);
    registro[VISITAS] = nullptr;
    registro[COSTOTOTAL] = new double(0.0);
    return registro;
}

char* leerCadena(ifstream&arch,char c) {
    char *cadena, buffer[100];
    arch.getline(buffer,100,c);
    cadena = new char[strlen(buffer)+1];
    strcpy(cadena,buffer);
    return cadena;
}

void reportePacientes(void*pacientes) {
    ofstream arch("ArchivosDeReporte/reportePacientes.txt",ios::out);
    arch<<setw(40)<<"REPORTE PACIENTES PRUEBA"<<endl;
    arch<<"=========================================="<<endl;
    void **pac = (void**)pacientes;
    for (int i=0; pac[i];i++) {
        imprimePaciente(arch,pac[i]);
    }
}

void imprimePaciente(ofstream&arch,void*pac) {
    void**paciente = (void**)pac;
    int* codigo = (int*)paciente[ID];
    char* nombre = (char*)paciente[NOMBRE];
    int* edad = (int*)paciente[EDAD];
    char* genero = (char*)paciente[GENERO];
    double* costoTotal = (double*)paciente[COSTOTOTAL];
    arch<<*codigo<<" "<<nombre<<" "<<*edad<<" "<<*genero<<" "<<*costoTotal<<endl;
}

//2026-04-01,08:00,30001001,75.00
void cargarVisitas(const char*nombreArch,void*&pacientes) {
    ifstream arch(nombreArch,ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo visitas.csv"<<endl;
        exit(1);
    }
    void**pac = (void**)pacientes;
    int nd[1000]{}, cap[1000]{};
    int anio,mes,dia,hora,min,id,pos;
    char c;
    while (true) {
        arch>>anio>>c>>mes>>c>>dia;
        if (arch.eof()) break;
        arch.ignore();
        arch>>hora>>c>>min>>c;
        int fecha = anio*10000+mes*100+dia;
        int horaGuardar = hora*100+min;
        arch>>id>>c;
        pos = buscarPaciente(id,pac);
        if (pos!=NO_ENCONTRADO) {
            colocarVisita(arch,fecha,horaGuardar,pac[pos],nd[pos],cap[pos]);
        }else {
            while (arch.get()!='\n');
        }
    }
}

int buscarPaciente(int id,void**pac) {
    for (int i=0;pac[i];i++) {
        if (sonIguales(id,pac[i])) return i;
    }
    return NO_ENCONTRADO;
}

bool sonIguales(int id,void*pac) {
    void** paciente = (void**)pac;
    int* codigo = (int*)paciente[ID];
    return *codigo == id;
}

void colocarVisita(ifstream&arch,int fecha,int horaGuardar,void*pac,int&nd,int&cap) {
    void** paciente = (void**)pac;
    double costo;
    arch>>costo;
    void* visitas = buscarVisita(paciente[VISITAS],fecha,horaGuardar);
    if (visitas) {
        void** v = (void**)visitas;
        *(double*)v[2] += costo;
    }else {
        if (nd+1>=cap) {
            incrementarEspaciosVisitas(paciente[VISITAS],nd,cap);
        }
        visitas = crearVisita(fecha,horaGuardar,costo);
        agregarVisita(visitas,paciente[VISITAS],nd);
        nd++;
    }
    *(double*)paciente[COSTOTOTAL] += costo;
}

void* crearVisita(int fecha,int horaGuardar,double costo) {
    void** reg = new void*[3];
    reg[0] = new int(fecha);
    reg[1] = new int(horaGuardar);
    reg[2] = new double(costo);
    return reg;
}

void* buscarVisita(void*paciente,int fecha,int horaGuardar) {
    void** pac = (void**)paciente;
    if (pac==nullptr) return nullptr;
    for (int i=0;pac[i];i++) {
        if (compararFechayHora(pac[i],fecha,horaGuardar)) return pac[i];
    }
    return nullptr;
}

bool compararFechayHora(void*pac,int fecha,int horaGuardar) {
    void** paciente = (void**)pac;
    int*fechaVisita = (int*)paciente[0];
    int*horaVisita = (int*)paciente[1];
    if (*fechaVisita==fecha and *horaVisita==horaGuardar) {
        return true;
    }else {
        return false;
    }
}

void incrementarEspaciosVisitas(void*&paciente,int&nd,int&cap) {
    void**pac = (void**)paciente;
    void **auxPacientes;
    cap += INCREMENTO;
    if (pac == nullptr) {
        pac = new void*[cap]{};
        nd = 1;
    }else {
        auxPacientes = new void*[cap]{};
        for (int i=0; i<nd;i++) {
            auxPacientes[i] = pac[i];
        }
        delete[] pac;
        pac = auxPacientes;
    }
    paciente = pac;
}

void agregarVisita(void*visitas,void*paciente,int nd) {
    void**pacVisitas = (void**)paciente;
    pacVisitas[nd-1] = visitas;
}

void reporteVisitas(void*pacientes) {
    ofstream arch("ArchivosDeReporte/reporteVisitas.txt",ios::out);
    void**pac = (void**)pacientes;
    arch<<setw(40)<<"REPORTE DE VISITAS"<<endl;
    arch<<"==========================="<<endl;
    for (int i=0;pac[i];i++) {
        imprimirVisitas(pac[i],arch);
    }
}

void imprimirVisitas(void*pac,ofstream&arch) {
    void**paciente = (void**)pac;
    imprimirVisitaPaciente(paciente[VISITAS],arch);
}

void imprimirVisitaPaciente(void*paciente,ofstream&arch) {
    void** pac = (void**)paciente;
    for (int i=0;pac[i];i++) {
        imprimirUnaVisita(pac[i],arch);
    }
}

void imprimirUnaVisita(void*paciente,ofstream&arch) {
    void** pac = (void**)paciente;
    int*fecha = (int*)pac[0];
    int*hora = (int*)pac[1];
    double*costoAtencion = (double*)pac[2];
    arch<<*fecha<<" "<<*hora<<" "<<*costoAtencion<<endl;
}

void generarReporte(const char*nombreArch,void*pacientes) {
    ofstream arch(nombreArch,ios::out);
    void**pac = (void**)pacientes;
    imprimirEncabezado(arch);
    for (int i=0;pac[i];i++) {
        imprimirPacientes(pac[i],arch);
    }
}

void imprimirPacientes(void*pac,ofstream&arch) {
    void** pacientes = (void**)pac;
    int cantVisitas;
    int* id = (int*)pacientes[ID];
    char*nombre = (char*)pacientes[NOMBRE];
    int* edad = (int*)pacientes[EDAD];
    char* genero = (char*)pacientes[GENERO];
    cantVisitas = contarVisitas(pacientes[VISITAS]);
    double* total = (double*)pacientes[COSTOTOTAL];
    arch<<setprecision(2);
    arch<<fixed;
    arch<<setw(12)<<left<<*id<<setw(25)<<nombre<<setw(10)<<*edad<<setw(8)<<*genero<<setw(8)
        <<cantVisitas<<setw(10)<<*total<<endl;
}

int contarVisitas(void*pacientes) {
    void** pac = (void**)pacientes;
    int n=0;
    while (pac[n]!=nullptr) n++;
    return n;
}

void imprimirEncabezado(ofstream&arch) {
    arch<<"===================================="<<endl;
    arch<<setw(30)<<" "<<"REPORTE DEL SISTEMA DE URGENCIAS"<<endl;
    arch<<"===================================="<<endl;
    arch<<"------------------------------------"<<endl;
    arch<<"ID"<<setw(16)<<"NOMBRE"<<setw(20)<<"EDAD"<<setw(8)<<"GENERO"<<setw(8)
        <<"Visitas"<<setw(10)<<"TOTAL"<<endl;
    arch<<"------------------------------------"<<endl;
}