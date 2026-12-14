//
// Created by User on 19/11/2026.
//

#ifndef LABORATORIO09_STL_SISTEMADEGESTION_H
#define LABORATORIO09_STL_SISTEMADEGESTION_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <list>
#include <string>
#include <map>
#include "Categoria.h"
#include "Comentario.h"
#include "Etiqueta.h"
#include "Streamer.h"

using namespace std;

class SistemaDeGestion {
    list<Categoria> categorias;
    list<Comentario> comentarios;
    map<string,Etiqueta> etiquetas;
    list<Streamer> streamers;
public:
    void cargarCategorias(const char*nombreArch);
    void cargarComentarios(const char*nombreArch);
    void cargarEtiquetas(const char*nombreArch);
    void cargarStreamers(const char*nombreArch);

    void completarStreamers();
    void reporteDeStreamers(const char* nombreArch);
    void eliminaStreamers(string idioma);

};



#endif //LABORATORIO09_STL_SISTEMADEGESTION_H
