//
// Created by User on 28/08/2026.
//

#ifndef FUENTES_BIBLIOTECA_2026_1_ESTRUCTURAS_H
#define FUENTES_BIBLIOTECA_2026_1_ESTRUCTURAS_H

#define MAX_MASCOTAS 15
#define MAX_VETERINARIOS 10
#define MAX_ATENCIONES 13

struct Mascota {
    int idMascota;
    char* nombre;
    char* raza;
    char* color;
    char* tipo;
    int fechaNacimiento;
};

struct Veterinario {
    int idVeterinario;
    char* nombre;
    char* especialidad;
};

struct Atencion {
    int idAtencion;
    int idMascota;
    int idVeterinario;
    int fecha;
    char* tipoAtencion;
    int hora;
    int minutos;
    char* estado;
};

struct SistemaHuellitas {
    Mascota arrMascota[MAX_MASCOTAS];
    int numeroMascotas;
    Veterinario arrVeterinario[MAX_VETERINARIOS];
    int numeroVeterinarios;
    Atencion arrAtencion[MAX_ATENCIONES];
    int numeroAtenciones;
};

#endif //FUENTES_BIBLIOTECA_2026_1_ESTRUCTURAS_H
