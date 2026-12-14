#include "Bibliotecas/BibliotecaEnteros.h"
#include "Bibliotecas/BibliotecaGenerica.h"
#include "Bibliotecas/BibliotecaRegistros.h"

using namespace std;

int main() {
    void *lista;

    crearLista(lista,leenum,clasificaentero,"ArchivosEntrada/numeros2.txt");
    imprimeLista(lista,imprimenum,"ArchivosReporte/Repnum.txt");
    crearLista(lista,leerregistro,clasificaregistro,"ArchivosEntrada/RegistroDeFaltas1.csv");
    imprimeLista(lista,imprimeregistro,"ArchivosReporte/Repfalta.txt");
    return 0;
}
