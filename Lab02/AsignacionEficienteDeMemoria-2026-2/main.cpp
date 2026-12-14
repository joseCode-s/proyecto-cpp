#include "Bibliotecas/FuncionesAuxiliares.h"
int main() {
    char ***arrVentas;
    char ****arrDetallesTextos;
    int ***arrDetallesValores;
    cargarVentas("ArchivosDeDatos/Ventas.csv",arrVentas);
    reporteVentas("ArchivosDeReporte/ReporteVentas.txt",arrVentas);
    cargarDetallesVentas("ArchivosDeDatos/DetalleVentas.csv",arrVentas,
                arrDetallesTextos,arrDetallesValores);
    reporteVentasDetalles("ArchivosDeReporte/ReporteVentasConDetallesProductos.txt",arrDetallesTextos,
        arrDetallesValores,arrVentas);
    return 0;
}
