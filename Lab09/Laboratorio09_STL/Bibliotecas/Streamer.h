//
// Created by User on 19/11/2026.
//

#ifndef LABORATORIO09_STL_STREAMER_H
#define LABORATORIO09_STL_STREAMER_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include "Categoria.h"
#include <vector>

#include "Etiqueta.h"

using namespace std;

class Streamer {
    string canal;
    int fecha;
    Categoria categoria;
    string etiquetasStr;
    vector<Etiqueta> etiquetasVector;
    string idioma;
    vector<string> comentarios;
public:
    Streamer();
    ~Streamer();

    string getCanal() const;
    int getFecha() const;
    string getEtiquetasStr() const;
    string getIdioma() const;

    void setCanal(const string&canal);
    void setFecha(int fecha);
    void setEtiquetasStr(const string&etiquetasStr);
    void setIdioma(const string&idioma);

    void leer(ifstream& arch);
    void imprimir(ofstream& arch) const;
    bool operator < (const Streamer &s) const;
    string getCodCat() const;
    void setNombreYDescripcion(const string&nombre, const string&descripcion);
    void asignarEtiqueta(const Etiqueta& etiqueta);
    void setComentario(const string&comentario);
};

ifstream& operator>> (ifstream &arch, Streamer &streamer);
ofstream& operator<< (ofstream &arch, const Streamer &streamer);


#endif //LABORATORIO09_STL_STREAMER_H
