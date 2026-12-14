//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_ENCICLOPEDIA_H
#define LAB7_2024_1_ENCICLOPEDIA_H

#include "Libro.h"
#include <iostream>
using namespace std;

class Enciclopedia : public Libro {
    int volumen;
public:
    Enciclopedia();
    Enciclopedia(const Enciclopedia&);
    Enciclopedia& operator=(const Enciclopedia&);

    int getVolumen() const;
    void setVolumen(int);

    ~Enciclopedia() = default;
};



#endif //LAB7_2024_1_ENCICLOPEDIA_H
