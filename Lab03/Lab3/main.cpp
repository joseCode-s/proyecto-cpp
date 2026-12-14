#include "Bibliotecas/FuncionesAuxiliares.h"

int main() {
    void* pacientes;
    cargarPacientes("ArchivosDeDatos/pacientes.csv",pacientes);
    reportePacientes(pacientes);
    cargarVisitas("ArchivosDeDatos/visitas.csv",pacientes);
    reporteVisitas(pacientes);
    generarReporte("ArchivosDeReporte/reporte.txt",pacientes);
    return 0;
}
