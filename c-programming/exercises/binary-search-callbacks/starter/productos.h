#ifndef PRODUCTOS_H
#define PRODUCTOS_H

typedef struct {
    int id;
    char nombre[40];
    int precio;     /* Guaranies */
    int stock;
    int peso;       /* gramos */
} Producto;

extern Producto productos[];
extern const int CANT_PRODUCTOS;

void mostrarProductos(Producto productos[], int n);

void ordenarXId(Producto productos[], int n);
void ordenarXNombre(Producto productos[], int n);
void ordenarXPrecio(Producto productos[], int n);
void ordenarXStock(Producto productos[], int n);
void ordenarXPeso(Producto productos[], int n);

int compararId(Producto *a, Producto *b);
int compararNombre(Producto *a, Producto *b);
int compararPrecio(Producto *a, Producto *b);
int compararStock(Producto *a, Producto *b);
int compararPeso(Producto *a, Producto *b);

#endif
