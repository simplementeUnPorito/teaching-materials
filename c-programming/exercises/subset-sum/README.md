# Práctica — Subconjuntos que suman un objetivo

Leé una lista de enteros desde un archivo y enumerá las selecciones de posiciones cuya suma sea un valor objetivo. La práctica combina lectura de archivos, memoria dinámica y recursión.

## Formato

- La primera línea de `numeros.txt` contiene el objetivo. La segunda contiene los enteros separados por espacios.
- Escribí `subconjuntos.txt` con una selección por línea. Mostrá los valores en el orden en que aparecen en la entrada, separados por comas. Si no hay selecciones, el archivo queda vacío.
- Excluí la selección vacía. Dos posiciones con el mismo valor siguen siendo elementos distintos. Si producen la misma línea, escribila tantas veces como selecciones válidas haya.
- Permití números negativos, cero y repetidos. Elegí un tipo que permita almacenar las sumas de las entradas admitidas y detectá desbordamiento al sumar.

## Diseño y pruebas

En cada llamada recursiva decidí si incluir la posición actual o saltarla. Llevá la posición y la suma parcial como parámetros y registrá las selecciones solo al terminar de recorrer la lista. El costo de enumeración es exponencial. Justificá cualquier poda teniendo en cuenta los valores negativos.

Compará las salidas como multiconjuntos de líneas, sin exigir un orden entre ellas.

| Objetivo | Lista | Salida esperada |
| --- | --- | --- |
| 5 | 1 2 3 4 | `1,4` y `2,3` |
| 2 | 1 1 2 2 | `1,1` y dos líneas `2` |
| 0 | -2 0 2 | `-2,2`, `-2,0,2` y `0` |
| 9 | 1 2 | Archivo vacío |

Comprobá también que una entrada mal formada produzca un mensaje de error y que el archivo de entrada quede intacto.
