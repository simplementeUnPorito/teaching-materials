# Práctica — Correspondencia de memoria caché

Dividí una dirección en etiqueta, índice y desplazamiento, y compará los fallos de una caché directa y una asociativa por conjuntos.

## Supuestos

- Direcciones de 16 bits, con direccionamiento a byte y accesos de lectura.
- Las dos cachés tienen 64 bytes de capacidad de datos y bloques de 8 bytes. Empiezan vacías.
- La caché A es de correspondencia directa. La caché B tiene dos vías por conjunto y usa reemplazo LRU. Un conjunto con una vía inválida la usa antes de expulsar una línea.
- Traza en hexadecimal: 00, 04, 40, 44, 00, 80, 40, 04, 08, 48, 08, 88, 48, 0C.

## Consigna

1. Calculá cuántas líneas y conjuntos tiene cada caché. Dibujá los campos de la dirección e indicá el ancho de cada uno.
2. Simulá la traza para ambas configuraciones. Registrá en cada fila la etiqueta, el conjunto, el desplazamiento, si hubo acierto o fallo, y qué etiqueta se expulsó cuando corresponda. Para la caché B, actualizá el orden LRU también en los aciertos.
3. Calculá la tasa de aciertos. Identificá un acceso cuyo resultado cambie al aumentar la asociatividad y explicalo con el estado anterior del conjunto.
4. Separá el espacio dedicado a datos del espacio para etiquetas y bits de validez. Para la caché B, incluí un bit de reemplazo por conjunto. Expresá el sobrecosto como porcentaje del almacenamiento de datos.

| Acceso | Dirección | Etiqueta | Conjunto | Desplazamiento | Acierto o fallo | Etiqueta expulsada |
| --- | --- | --- | --- | --- | --- | --- |
| 1 | 0x00 | 0 | 0 | 0 | Fallo inicial | — |

Como control inicial, los accesos a 0x00 y 0x04 pertenecen al mismo bloque. Ejecutá la primera simulación a mano antes de automatizar el cálculo.
