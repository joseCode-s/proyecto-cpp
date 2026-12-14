#include <iostream>
using namespace std;
#include "Bibliotecas/SistemaDeGestion.h"

int main() {
    SistemaDeGestion sistema;
    sistema.cargarCategorias("ArchivosDeDatos/Categorias.csv");
    sistema.cargarComentarios("ArchivosDeDatos/Comentarios.csv");
    sistema.cargarEtiquetas("ArchivosDeDatos/Etiquetas.csv");
    sistema.cargarStreamers("ArchivosDeDatos/Streamers.csv");
    sistema.completarStreamers();
    sistema.eliminaStreamers("Korean");
    sistema.reporteDeStreamers("ArchivosDeReportes/Reporte.txt");
    return 0;
}
