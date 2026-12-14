
#include "Bibliotecas/Biblioteca.h"

using namespace std;

int main() {
    Biblioteca biblioteca;
    biblioteca.cargarLibros();
    biblioteca.cargarEstanes();
    biblioteca.posicionar_libros();
    biblioteca.mostrarDatos();
    return 0;
}
