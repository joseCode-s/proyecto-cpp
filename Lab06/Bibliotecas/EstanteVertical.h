//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_ESTANTEVERTICAL_H
#define LAB7_2024_1_ESTANTEVERTICAL_H

#include "Enciclopedia.h"
#include "Estante.h"
#include <iostream>
using namespace std;

class EstanteVertical : public Estante{
    Enciclopedia enciclopedias[100];
    int cantidad_enciclopedias;
public:
    EstanteVertical();
    Enciclopedia* getEnciclopedias();
    int getCantidadEnciclopedias() const;
    void setCantidadEnciclopedias(int);
    bool insertarEnciclopedia(const Enciclopedia&);
};



#endif //LAB7_2024_1_ESTANTEVERTICAL_H
