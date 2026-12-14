//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_NOVELA_H
#define LAB7_2024_1_NOVELA_H

#include "Libro.h"
#include <iostream>
using namespace std;

class Novela : public Libro{
    char* tipo;
public:
    Novela();
    Novela(const Novela&);
    Novela& operator=(const Novela&);
    char* getTipo() const;
    void setTipo(const char*);

    ~Novela();
};



#endif //LAB7_2024_1_NOVELA_H
