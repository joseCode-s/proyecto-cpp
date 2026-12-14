//
// Created by User on 4/06/2026.
//

#ifndef LAB7_2024_1_BIBLIOTECA_H
#define LAB7_2024_1_BIBLIOTECA_H

#include "EstanteHorizontal.h"
#include "EstanteVertical.h"
#include "Novela.h"
#include "Estante.h"
#include "Enciclopedia.h"
#include <iostream>
using namespace std;

class Biblioteca {
    EstanteVertical estantesVerticales[40];
    int cantidad_estantes_verticales;
    EstanteHorizontal estantesHorizontales[40];
    int cantidad_estantes_horizontales;
    Enciclopedia enciclopedias[200];
    int cantidad_total_enciclopedias;
    Novela novelas[200];
    int cantidad_total_novelas;

    void cargarNovela(ifstream&);
    void cargarEnciclopedia(ifstream&);
    char* leerCadena(ifstream &,char);
    void cargarEstanteHorizontal(ifstream &);
    void cargarEstanteVertical(ifstream &);
    bool colocarNovela(Novela &);
    bool colocarEnciclopedia(Enciclopedia &);
    void imprimirDetalleNovelas(EstanteHorizontal&);
    void imprimirDetalleEnciclopedias(EstanteVertical&);
public:
    Biblioteca();
    void cargarLibros();
    void cargarEstanes();
    void posicionar_libros();
    void mostrarDatos();
};



#endif //LAB7_2024_1_BIBLIOTECA_H
