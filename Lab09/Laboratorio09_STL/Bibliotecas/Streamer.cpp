//
// Created by User on 19/11/2026.
//

#include "Streamer.h"

Streamer::Streamer() {
    canal = "";
    fecha = 0;
    etiquetasStr = "";
    idioma = "";
}

Streamer::~Streamer() {
}

string Streamer::getCanal() const {
    return canal;
}

int Streamer::getFecha() const {
    return fecha;
}

string Streamer::getEtiquetasStr() const {
    return etiquetasStr;
}

string Streamer::getIdioma() const {
    return idioma;
}

void Streamer::setCanal(const string &canal) {
    this->canal = canal;
}

void Streamer::setFecha(int fecha) {
    this->fecha = fecha;
}

void Streamer::setEtiquetasStr(const string &etiquetasStr) {
    this->etiquetasStr = etiquetasStr;
}

void Streamer::setIdioma(const string &idioma) {
    this->idioma = idioma;
}

void Streamer::leer(ifstream &arch) {
    int dia, mes, anio;
    char c;
    string codCategoria;

    getline(arch,canal,',');
    if (arch.eof()) return;
    arch>>dia>>c>>mes>>c>>anio;
    fecha = anio*10000 + mes*100 + dia;
    arch.get();
    getline(arch,codCategoria,',');
    categoria.setCodigo(codCategoria);
    getline(arch,etiquetasStr,',');
    getline(arch,idioma,'\n');
}

void Streamer::imprimir(ofstream &arch) const {
    arch<<"CANAL: "<<canal<<endl;
    arch<<"FECHA: "<<fecha<<endl;
    arch<<"LENGUAJE: "<<idioma<<endl;
    arch<<"CATEGORIA:"<<endl;
    arch<<"  CODIGO: "<<categoria.getCodigo()<<endl;
    arch<<"  NOMBRE: "<<categoria.getNombrea()<<endl;
    arch<<"  DESCRIPCION: "<<categoria.getDescripcion()<<endl;
    arch<<"ETIQUETAS STR: "<<etiquetasStr<<endl;
    arch<<"ETIQUETAS:"<<endl;
    int i=0;
    for (const Etiqueta& etiqueta : etiquetasVector) {
        arch<<setw(2)<<++i<<") CODIGO: "<<etiqueta.getCodigo()<<"  NOMBRE: "<<etiqueta.getNombre()<<endl;
    }
    arch<<"COMENTARIOS:"<<endl;
    i=0;
    for (const string& comentario : comentarios) {
        arch<<setw(2)<<++i<<") "<<comentario<<endl;
    }
}

ifstream & operator>>(ifstream &arch, Streamer &streamer) {
    streamer.leer(arch);
    return arch;
}

ofstream & operator<<(ofstream &arch, const Streamer &streamer) {
    streamer.imprimir(arch);
    return arch;
}

bool Streamer::operator<(const Streamer &s) const {
    return (categoria.getCodigo() < s.categoria.getCodigo()) or
        ((categoria.getCodigo() == s.categoria.getCodigo()) and fecha < s.fecha);
}

string Streamer::getCodCat() const {
    return categoria.getCodigo();
}

void Streamer::setNombreYDescripcion(const string &nombre, const string &descripcion) {
    categoria.setNombrea(nombre);
    categoria.setDescripcion(descripcion);
}

void Streamer::asignarEtiqueta(const Etiqueta &etiqueta) {
    etiquetasVector.push_back(etiqueta);
}

void Streamer::setComentario(const string &comentario) {
    comentarios.push_back(comentario);
}
