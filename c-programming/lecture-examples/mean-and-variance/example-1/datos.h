#ifndef DATOS_H
#define DATOS_H

#define CANTIDAD_DATOS 5
/*
El error durante la clase fue declarar multiples veces la variable datos, lo cual genera un error de "multiple definition of `datos'". Para solucionarlo, seguir
la recomendación de declarar la variable como "extern" en el archivo de cabecera y definirla en un solo archivo fuente (datos.c). 
Esto asegura que haya una única definición de la variable, evitando conflictos durante la compilación y enlazado del programa.
*/

extern const double datos[CANTIDAD_DATOS];

#endif
