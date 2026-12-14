//
// Created by User on 19/11/2026.
//

#include "SistemaDeGestion.h"

void SistemaDeGestion::cargarCategorias(const char *nombreArch) {
    ifstream arch(nombreArch, ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo categorias"<<endl;
        exit(1);
    }
    Categoria categoria;
    while (true) {
        arch>>categoria;
        if (arch.eof()) break;
        categorias.push_back(categoria);
    }
    categorias.sort();
}

void SistemaDeGestion::cargarComentarios(const char *nombreArch) {
    ifstream arch(nombreArch, ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo comentarios"<<endl;
        exit(1);
    }
    Comentario comentario;
    while (true) {
        arch>>comentario;
        if (arch.eof()) break;
        comentarios.push_back(comentario);
    }
    comentarios.sort();
}

void SistemaDeGestion::cargarEtiquetas(const char *nombreArch) {
    ifstream arch(nombreArch, ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo etiquetas"<<endl;
        exit(1);
    }
    Etiqueta etiqueta;
    while (true) {
        arch>>etiqueta;
        if (arch.eof()) break;
        etiquetas[etiqueta.getCodigo()] = etiqueta;
    }
}

void SistemaDeGestion::cargarStreamers(const char *nombreArch) {
    ifstream arch(nombreArch, ios::in);
    if (!arch.is_open()) {
        cout<<"Error no se pudo abrir el archivo streamers"<<endl;
        exit(1);
    }
    Streamer streamer;
    while (true) {
        arch>>streamer;
        if (arch.eof()) break;
        streamers.push_back(streamer);
    }
    streamers.sort();
}

void SistemaDeGestion::completarStreamers() {
    string codigoCategoria;
    //usamos & aqui porque estamos modificando
    for (Streamer& streamer : streamers) {
        //Categoria
        codigoCategoria = streamer.getCodCat();
        for (const Categoria& categoria : categorias) {
            if (codigoCategoria == categoria.getCodigo()) {
                streamer.setNombreYDescripcion(categoria.getNombrea(),categoria.getDescripcion());
                break;
            }}
        //Etiqueta
        string listaEtiquetas = streamer.getEtiquetasStr();
        string auxEtiqueta;
        for (int i=0; i<listaEtiquetas.length(); i += 7) {
            //el .substr es algo de clion
            auxEtiqueta = listaEtiquetas.substr(i,6);
            if (auto it = etiquetas.find(auxEtiqueta); it!=etiquetas.end()) {
                streamer.asignarEtiqueta(it->second);
            }
        }
        //Comentario
        string canal = streamer.getCanal();
        for (const Comentario& comentario : comentarios) {
            if (canal == comentario.getCanal()) {
                streamer.setComentario(comentario.getComentario());
            }
        }
    }
}

void SistemaDeGestion::reporteDeStreamers(const char *nombreArch) {
    ofstream arch(nombreArch, ios::out);
    if (!arch.is_open()) {
        cout<<"Error no se pudo imprimir el archivo"<<endl;
        exit(1);
    }

    for (Streamer& streamer : streamers) {
        streamer.imprimir(arch);
    }
}

void SistemaDeGestion::eliminaStreamers(string idioma) {
    for (auto it = streamers.begin(); it != streamers.end();) {
        if (it->getIdioma() == idioma) {
            it = streamers.erase(it);
        }else {
            ++it;
        }
    }
}