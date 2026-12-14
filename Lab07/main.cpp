#include <iostream>
using namespace std;
#include "Bibliotecas/Tesoreria.h"
int main() {
    Tesoreria tesoreria;
    tesoreria.cargaEscalas("ArchivosDeDatos/escalas.csv");
    tesoreria.cargaAlumnos("ArchivosDeDatos/alumnos.csv");
    tesoreria.actualiza(19.5);
    tesoreria.imprime("ArchivosDeReportes/ReporteAlumnos.txt");
    return 0;
}