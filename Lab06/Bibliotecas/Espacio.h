//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_ESPACIO_H
#define LAB7_2024_1_ESPACIO_H

#include <iostream>
using namespace std;

class Espacio {
    char contenido;
    int posx;
    int posy;
public:
    Espacio();

    char getContenido() const;
    int getPosX() const;
    int getPosY() const;

    void setContenido(char);
    void setPosX(int);
    void setPosY(int);

};



#endif //LAB7_2024_1_ESPACIO_H
