# Micromouse LP1 - memoria dinamica y recursion

Proyecto **C11** para **GCC en Windows**, sin dependencias externas.

## Archivos y responsabilidades

| Archivo | Responsabilidad |
|---|---|
| `main.c` | Elegir una pista y mostrar los resultados; `testGlobal()` opcional. |
| `tipos.h` | Solo las estructuras `Posicion`, `Camino`, `Soluciones`, `Laberinto`. |
| `buscar_caminos.h` | Solo las dos funciones publicas que los alumnos deben implementar. |
| `buscar_caminos.c` | Plantilla vacia: **toda la busqueda y toda la memoria son ejercicio**. |
| `helpers.c/.h` | **Solo imprimir** laberinto, solucion N y todas las soluciones. |
| `laberintos.c/.h` | Diez pistas predefinidas. |
| `test.c/.h` | Prueba global de los diez laberintos y comprueba soluciones. |

La busqueda **no** esta dentro de `helpers` ni del `test`.

## Compilar en CMD o PowerShell (con gcc en PATH)

```bat
compilar.bat
micromouse.exe
```

Para la version docente:

```bat
micromouse.exe
```

Ambos producen `micromouse.exe` (el ultimo que compiles reemplaza al anterior).

## Experimentar en clase

```c
// testGlobal(buscarCaminos);          // Descomentar para 10 pruebas.
Soluciones r = buscarCaminos(&laberintos[0]); // Cambiar indice 0..9.
mostrarLaberinto(&laberintos[0]);
mostrarSolucionN(&laberintos[0], &r, 1);     // Numeracion desde 1.
// mostrarSoluciones(&laberintos[0], &r);    // Todas las soluciones.
liberarSoluciones(&r);
```

Colores en consola compatible ANSI: `#` morado, camino `o` rojo, `S` amarillo, `E` verde.
Las consolas modernas de Windows suelen admitirlos; si no, se imprime sin colores.

## Alcance

Por didactica se asume que el laberinto recibido es valido y contiene S y E.
Se conservan las comprobaciones de limites, paredes, casillas visitadas y errores
al reservar memoria: estas si pertenecen al problema de recursion y malloc.

## Cambios para estudiar las reservas de memoria

- Las reservas usan `sizeof(char *)`, `sizeof(char)`, `sizeof(Posicion)` y `sizeof(Camino)` explicitamente.
- `guardarCamino` utiliza `memcpy` para copiar el recorrido temporal.
- Se mantiene `&sol->caminos[sol->cantidad]` porque `cantidad` se incrementa **despues** de guardar.
- El comentario de `explorar` explica como `anterior` y la restauracion permiten usar un unico tablero temporal.
