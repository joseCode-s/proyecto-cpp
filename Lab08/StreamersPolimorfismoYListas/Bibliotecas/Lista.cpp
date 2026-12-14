//
// Created by User on 12/11/2026.
//

#include "Lista.h"

Lista::Lista() {
    listaDoblementeLigada = nullptr;
}

Lista::~Lista() {
    eliminarLista();
}

void Lista::crearLista() {
    listaDoblementeLigada = nullptr;
}

void Lista::insertarNodo(Metrica *metrica) {
    Nodo *nuevo = new Nodo;
    Nodo *rec = listaDoblementeLigada;
    Nodo *ant = nullptr;
    while (rec) {
        ant = rec;
        rec = rec->siguiente;
    }
    nuevo->anterior = ant;
    nuevo->siguiente = rec;
    if (ant) {
        ant->siguiente = nuevo;
    }else {
        listaDoblementeLigada = nuevo;
    }
    if (rec) {
        rec->anterior = nuevo;
    }
}

void Lista::generarReporte(ofstream &arch) const {
    
}

void Lista::eliminarLista() {
}
