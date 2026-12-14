//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_ESTANTEHORIZONTAL_H
#define LAB7_2024_1_ESTANTEHORIZONTAL_H

#include "Novela.h"
#include "Estante.h"
#include <iostream>
using namespace std;

class EstanteHorizontal : public Estante{
    Novela novelas[100];
    int cantidad_novelas;
public:
    EstanteHorizontal();
    Novela* getNovelas();
    int getCantidadNovelas() const;
    void setCantidadNovelas(int);
    bool insertarNovela(const Novela&);
};



#endif //LAB7_2024_1_ESTANTEHORIZONTAL_H
