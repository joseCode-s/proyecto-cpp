//
// Created by User on 19/11/2026.
//

#ifndef LABORATORIO09_STL_COMENTARIO_H
#define LABORATORIO09_STL_COMENTARIO_H

#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>

using namespace std;

class Comentario {
    string canal;
    string comentario;
public:
    Comentario();
    Comentario(const Comentario &origen);
    Comentario& operator=(const Comentario &otro);
    ~Comentario();

    string getCanal() const;
    string getComentario() const;

    void setCanal(const string &canal);
    void setComentario(const string &comentario);

    void leer(ifstream &arch);
    void imprimir(ofstream &arch) const;
    bool operator < (const Comentario &c) const;
};

ifstream& operator>> (ifstream &arch, Comentario &comentario);
ofstream& operator<< (ofstream &arch, const Comentario &comentario);



#endif //LABORATORIO09_STL_COMENTARIO_H
