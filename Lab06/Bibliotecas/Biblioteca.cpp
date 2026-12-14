//
// Created by User on 4/06/2026.
//

#include "Biblioteca.h"
#include <iomanip>
#include <cstring>
#include <fstream>

Biblioteca::Biblioteca() {
    cantidad_estantes_verticales=0;
    cantidad_estantes_horizontales=0;
    cantidad_total_enciclopedias=0;
    cantidad_total_novelas=0;
}

void Biblioteca::cargarLibros() {
    ifstream arch("ArchivosEntrada/libros.csv",ios::in);
    char tipo;
    while (arch>>tipo) {
        arch.get();
        if (tipo=='N') {
            cargarNovela(arch);
        }else {
            if (tipo=='E') {
                cargarEnciclopedia(arch);
            }else {
                while (arch.get()!='\n');
            }
        }
    }
}

void Biblioteca::cargarNovela(ifstream& arch) {
    Novela novela;
    int ancho, alto;
    double peso;
    arch>>ws;
    char* codigo = leerCadena(arch,',');
    arch>>ws;
    char* descripcion = leerCadena(arch,',');
    arch>>ancho;
    arch.get();
    arch>>alto;
    arch.get();
    arch>>ws;
    char* tipo = leerCadena(arch,',');
    arch>>peso;
    arch.get();

    novela.setCodigo(codigo);
    novela.setNombre(descripcion);
    novela.setAncho(ancho);
    novela.setAlto(alto);
    novela.setTipo(tipo);
    novela.setPeso(peso);
    novela.setColocado(false);
    if (cantidad_total_novelas<200) {
        novelas[cantidad_total_novelas++]=novela;
    }
    delete[] codigo;
    delete[] descripcion;
    delete[] tipo;
}
void Biblioteca::cargarEnciclopedia(ifstream& arch) {
    Enciclopedia enciclopedia;
    int ancho, alto,volumen;
    double peso;
    arch>>ws;
    char* codigo = leerCadena(arch,',');
    arch>>ws;
    char* descripcion = leerCadena(arch,',');
    arch>>ancho;
    arch.get();
    arch>>alto;
    arch.get();
    arch>>volumen;
    arch.get();
    arch>>peso;
    arch.get();

    enciclopedia.setCodigo(codigo);
    enciclopedia.setNombre(descripcion);
    enciclopedia.setAncho(ancho);
    enciclopedia.setAlto(alto);
    enciclopedia.setPeso(peso);
    enciclopedia.setColocado(false);
    enciclopedia.setVolumen(volumen);
    if (cantidad_total_enciclopedias<200) {
        enciclopedias[cantidad_total_enciclopedias++]=enciclopedia;
    }
    delete[] codigo;
    delete[] descripcion;
}

void Biblioteca::cargarEstanes() {
    ifstream arch("ArchivosEntrada/estantes.csv",ios::in);
    char tipo;
    while (arch>>tipo) {
        arch.get();
        arch>>ws;
        if (tipo=='H') {
            cargarEstanteHorizontal(arch);
        }else {
            if (tipo=='V') {
                cargarEstanteVertical(arch);
            }else {
                while (arch.get()!='\n');
            }
        }
    }
}

void Biblioteca::cargarEstanteHorizontal(ifstream & arch) {
    EstanteHorizontal estanteHorizontal;
    char* codigo = leerCadena(arch,',');
    int ancho,alto;
    double peso;
    arch>>ancho;
    arch.get();
    arch>>alto;
    arch.get();
    arch>>peso;
    arch.get();

    estanteHorizontal.setCodigo(codigo);
    estanteHorizontal.setAnchura(ancho);
    estanteHorizontal.setAltura(alto);
    estanteHorizontal.setPesoSoportado(peso);
    estanteHorizontal.setPesoActual(0);

    estanteHorizontal.crearMatriz();
    estanteHorizontal.setCantidadNovelas(0);
    if (cantidad_estantes_horizontales<40) {
        estantesHorizontales[cantidad_estantes_horizontales++]=estanteHorizontal;
    }
    delete[] codigo;
}
void Biblioteca::cargarEstanteVertical(ifstream &arch) {
    EstanteVertical estanteVertical;
    char* codigo = leerCadena(arch,',');
    int ancho,alto;
    double peso;
    arch>>ancho;
    arch.get();
    arch>>alto;
    arch.get();
    arch>>peso;
    arch.get();

    estanteVertical.setCodigo(codigo);
    estanteVertical.setAnchura(ancho);
    estanteVertical.setAltura(alto);
    estanteVertical.setPesoSoportado(peso);
    estanteVertical.setPesoActual(0);

    estanteVertical.crearMatriz();
    estanteVertical.setCantidadEnciclopedias(0);
    if (cantidad_estantes_verticales<40) {
        estantesVerticales[cantidad_estantes_verticales++]=estanteVertical;
    }
    delete[] codigo;
}

char* Biblioteca::leerCadena(ifstream &arch,char car) {
    char buffer[200], *cad;
    arch.getline(buffer,200,car);
    cad = new char[strlen(buffer)+1];
    strcpy(cad,buffer);
    return cad;
}

void Biblioteca::posicionar_libros() {
    for (int i=0;i<cantidad_total_enciclopedias;i++) {
        colocarEnciclopedia(enciclopedias[i]);
    }
    for (int i=0;i<cantidad_total_novelas;i++) {
        colocarNovela(novelas[i]);
    }
}

bool Biblioteca::colocarNovela(Novela & novela) {
    for (int i=0;i<cantidad_estantes_horizontales;i++) {
        if (estantesHorizontales[i].insertarNovela(novela)) {
            novela.setColocado(true);
            return true;
        }
    }
    return false;
}
bool Biblioteca::colocarEnciclopedia(Enciclopedia & enciclopedia) {
    for (int i=0;i<cantidad_estantes_verticales;i++) {
        if (estantesVerticales[i].insertarEnciclopedia(enciclopedia)) {
            enciclopedia.setColocado(true);
            return true;
        }
    }
    return false;
}

void Biblioteca::mostrarDatos() {
    cout << "=======================================================" << endl;
    cout << "       Informacion del posicionamiento de Libros        " << endl;
    cout << "           en los estantes de la Biblioteca             " << endl;
    cout << "=======================================================" << endl;
    cout << "Cantidad de Estantes: "
         << cantidad_estantes_horizontales + cantidad_estantes_verticales << endl;
    cout << "-------------------------------------------------------" << endl;

    for (int i = 0; i < cantidad_estantes_horizontales; i++) {
        EstanteHorizontal& estante = estantesHorizontales[i];
        cout << "Codigo Estante: " << left << setw(10) << estante.getCodigo();
        cout << " Cantidad de Libros: " << estante.getCantidadNovelas() << endl;
        cout << "Anchura X Altura : " << estante.getAnchura() << " x " << estante.getAltura();
        cout << "   Peso Maximo: " << fixed << setprecision(2) << estante.getPesoSoportado() << " Kg" << endl;
        cout << "Tipo: Horizontal";
        cout << "            Peso Total: " << setw(6) << estante.getPesoActual() << " Kg" << endl;
        cout << "-------------------------------------------------------" << endl << endl;

        estante.imprimirMatriz(cout);
        cout << endl;
        imprimirDetalleNovelas(estante);
    }

    for (int i = 0; i < cantidad_estantes_verticales; i++) {
        EstanteVertical& estante = estantesVerticales[i];
        cout << "Codigo Estante: " << left << setw(10) << estante.getCodigo();
        cout << " Cantidad de Libros: " << estante.getCantidadEnciclopedias() << endl;
        cout << "Anchura X Altura : " << estante.getAnchura() << " x " << estante.getAltura();
        cout << "   Peso Maximo: " << fixed << setprecision(2) << estante.getPesoSoportado() << " Kg" << endl;
        cout << "Tipo: Vertical";
        cout << "              Peso Total: " << setw(6) << estante.getPesoActual() << " Kg" << endl;
        cout << "-------------------------------------------------------" << endl << endl;

        estante.imprimirMatriz(cout);
        cout << endl;
        imprimirDetalleEnciclopedias(estante);
    }

    cout << "=======================================================" << endl;
    cout << "Informacion de todos los Libros:" << endl;
    cout << "Cantidad de Libros Total: "
         << cantidad_total_novelas + cantidad_total_enciclopedias << endl;

    for (int i = 0; i < cantidad_total_novelas; i++) {
        cout << left << setw(10) << novelas[i].getCodigo()
             << setw(30) << (novelas[i].getColocado() ? novelas[i].getNombre() : "NO SE PUDO COLOCAR")
             << setw(8) << novelas[i].getAncho()
             << setw(8) << novelas[i].getAlto()
             << setw(8) << novelas[i].getPeso() << endl;
    }
    for (int i = 0; i < cantidad_total_enciclopedias; i++) {
        cout << left << setw(10) << enciclopedias[i].getCodigo()
             << setw(30) << (enciclopedias[i].getColocado() ? enciclopedias[i].getNombre() : "NO SE PUDO COLOCAR")
             << setw(8) << enciclopedias[i].getAncho()
             << setw(8) << enciclopedias[i].getAlto()
             << setw(8) << enciclopedias[i].getPeso() << endl;
    }
    cout << "=======================================================" << endl;
}

void Biblioteca::imprimirDetalleNovelas(EstanteHorizontal& estante) {
    cout << left << setw(10) << "CODIGO" << setw(30) << "NOMBRE"
         << setw(8) << "ANCHO" << setw(8) << "ALTO" << setw(8) << "PESO" << endl;

    for (int j = 0; j < estante.getCantidadNovelas(); j++) {
        const Novela& novela = estante.getNovelas()[j];
        cout << left << setw(10) << novela.getCodigo()
             << setw(30) << novela.getNombre()
             << setw(8) << novela.getAncho()
             << setw(8) << novela.getAlto()
             << setw(8) << novela.getPeso() << endl;
    }
    cout << "-------------------------------------------------------" << endl;
}

void Biblioteca::imprimirDetalleEnciclopedias(EstanteVertical& estante) {
    cout << left << setw(10) << "CODIGO" << setw(30) << "NOMBRE"
         << setw(8) << "ANCHO" << setw(8) << "ALTO" << setw(8) << "PESO" << endl;

    for (int j = 0; j < estante.getCantidadEnciclopedias(); j++) {
        const Enciclopedia& enciclopedia = estante.getEnciclopedias()[j];
        cout << left << setw(10) << enciclopedia.getCodigo()
             << setw(30) << enciclopedia.getNombre()
             << setw(8) << enciclopedia.getAncho()
             << setw(8) << enciclopedia.getAlto()
             << setw(8) << enciclopedia.getPeso() << endl;
    }
    cout << "-------------------------------------------------------" << endl;
}