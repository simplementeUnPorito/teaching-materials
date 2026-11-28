# Práctica — Ventas desde un CSV

Leé un archivo de ventas en C y generá un segundo CSV con el importe por venta. La actividad integra lectura por líneas, tokenización y validación de números.

## Contrato

- La entrada tiene el encabezado `fecha,producto,cantidad,precio_unitario`. La salida conserva las columnas y agrega `total`.
- En esta práctica los cuatro campos son obligatorios. Los nombres pueden contener espacios, pero no comas, comillas ni saltos de línea. El formato queda acotado a lo que se puede tokenizar con `strtok`.
- `cantidad` y `precio_unitario` son enteros no negativos. Verificá la conversión, el producto y la suma acumulada. Usá importes enteros y rechazá los valores fuera del rango elegido.
- Una línea mal formada se reporta por número de línea y se descarta. Comprobá que haya cuatro campos no vacíos antes de usar `strtok`, porque esta función agrupa delimitadores consecutivos.
- Al finalizar, mostrá la cantidad de ventas procesadas y el importe total. Reportá los errores de lectura y escritura.

## Guía de implementación

1. Abrí la entrada y la salida con `fopen`. Leé y verificá el encabezado.
2. Leé cada fila con `fgets`. Detectá líneas que no caben en el búfer. Quitá el salto final antes de tokenizar.
3. Convertí los importes con `strtol` o `strtoll`, comprobando errores y caracteres sobrantes.
4. Escribí las filas válidas con `fprintf` y cerrá los archivos en todos los caminos de salida.

## Casos para comprobar

- [Entrada de ejemplo](ventas.csv) y [resultado esperado](ventas_total_esperado.csv). Deben procesarse **3 ventas** y el total general debe ser **102000**.
- Un archivo que solo contiene el encabezado produce una salida con encabezado, cero ventas y total cero.
- Probá una cantidad negativa, un campo vacío entre dos comas, una columna adicional y un valor que exceda el rango numérico. Verificá que se descarte solo la fila inválida.
