#include "buscar_caminos.h"

/*
 * LP1 - EJERCICIO PARA RESOLVER EN CLASE
 *
 * Implementar aqui la busqueda de TODOS los caminos simples de S a E.
 * Para practicar memoria dinamica, tambien deben implementar:
 *   - Buscar la S dentro del tablero.
 *   - Copiar el tablero original a memoria reservada con malloc.
 *   - Reservar un vector temporal de posiciones para el recorrido.
 *   - Explorar recursivamente arriba, abajo, izquierda y derecha.
 *   - Guardar una COPIA de cada solucion con malloc y realloc.
 *   - Liberar el tablero y el recorrido temporales.
 *   - Implementar liberarSoluciones() para limpiar los resultados.
 *
 * Se asume que todos los laberintos suministrados son validos.
 * No imprimir aqui: helpers.c se ocupa exclusivamente de mostrar.
 */

Posicion buscarInicio(const Laberinto *lab){
    Posicion inicio = {-1,-1};
    for(int f = 0;f<lab->filas;f++){
        for(int c = 0;c<lab->columnas;c++){
            if(lab->mapa[f][c] == 'S'){
                inicio.columna = c;
                inicio.fila = f;
                return inicio;
            }
        }
    }
    return inicio;


}


char **copiarLaberinto(const Laberinto *lab){
    char **copia = malloc(
        lab->filas*lab->columnas*sizeof(char)
    )

    if(copia == NULL){
        printf("Nde, no hay memoria");
        exit(EXIT_FAILURE)
    }

    //COPIAR
    // memcpy(copia,lab,lab->columnas*lab->filas*sizeof(char))
    for(int f = 0;f<lab->filas;f++){
        for(int c = 0;c<lab->columnas;c++){
            copia[f][c] = lab->mapa[f][c];
        }
    }
    

}

unsigned int cantidadParedes(Laberinto *lab){
    unsigned int cantidad = 0;
    for(int f = 0;f<lab->filas;f++){
        for(int c = 0;c<lab->columnas;c++){
            if(lab->mapa[f][c] == '#'){
                cantidad++;
            }
        }
    }
    return cantidad;

}

void explorar(
            char** lab,unsigned int filas, 
            unsigned int columnas, 
            Posicion inicio, 
            Soluciones *sol, 
            unsigned int profundidadActual)
{


}



Soluciones buscarCaminos(const Laberinto *laberinto) {
    Soluciones soluciones = {0};

    /* TODO: desarrollar con los alumnos. */
    Posicion inicio = buscarInicio(laberinto);
    char **copiaLaberinto = copiarLaberinto(laberinto);
    unsigned int profundidadMaxima = 
        laberinto->filas*laberinto->columnas 
        - cantidadParedes(laberinto);
    Posicion *ruta = calloc(
        profundidadMaxima,sizeof(Posicion));
    
    explorar(copiaLaberinto,laberinto->fila,laberinto->columna,inicio,ruta,&soluciones,0);
    free(ruta);
    free(copiaLaberinto);
    return soluciones;
}

void liberarSoluciones(Soluciones *soluciones) {
    /* TODO: liberar cada Camino.puntos y despues Soluciones.caminos. */
    (void)soluciones;
}


/*

explorar(copiaLaberinto,posicionActual,ruta,longMax,soluciones,profundidadActual)
es profundidadActual mayor que longMax? Si sí return;
es posicionActual una posicion dentro del laberinto? Si no return;
es posicionActual una posicion una pared? Si sí return;
es posicionActual una posicion una posicion ya visitada? Si sí return;


es posicionActual END? Si sí append(Solucion,ruta),return;

anotarVisita(copiaLaberinto,posicionActual)
copiaLaberinto[x][y] = '0'

explorar(copiaLaberinto,abajo(posicionActual),ruta,longMax,soluciones,profundidadActual+1)
explorar(copiaLaberinto,derecha(posicionActual),ruta,longMax,soluciones,profundidadActual+1)
explorar(copiaLaberinto,arriba(posicionActual),ruta,longMax,soluciones,profundidadActual+1)
explorar(copiaLaberinto,izquierda(posicionActual),ruta,longMax,soluciones,profundidadActual+1)

quitarVisita(copiaLaberinto,posicionActual)
copiaLaberinto[x][y] = ' '













buscarCamino(char**Laberinto)

Soluciones = {0}
inicio = buscarInicio(Laberinto)
copiaLaberinto = copiarLaberinto(Laberinto)
longMax = Area(Laberinto)-cantidadParedes(Laberinto)
ruta = vector(longMax)
ruta = inicializar()
explorar(copiaLaberinto,inicio,ruta,longMax,soluciones,0)
liberar(ruta)
liberar(copiaLaberinto)
returnar soluciones














*/