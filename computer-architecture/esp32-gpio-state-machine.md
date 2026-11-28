# Laboratorio — GPIO y máquinas de estados con ESP32

Implementá un semáforo de mesa con ESP-IDF. Usá la práctica para comparar temporización bloqueante y no bloqueante en un microcontrolador.

## Montaje y comportamiento

Conectá tres LED con resistencias serie a GPIO de salida y un pulsador entre un GPIO de entrada y GND, con pull-up interno. Consultá el pinout de la placa antes de elegir los GPIO y usá una masa común. El pulsador es activo en bajo.

| Estado | Salida activa | Duración |
| --- | --- | --- |
| Rojo | LED rojo | 5 s |
| Verde | LED verde | 4 s |
| Amarillo | LED amarillo | 1,5 s |

1. Implementá la secuencia rojo, verde, amarillo. Comprobá que haya una sola salida activa y registrá el instante de cada transición.
2. Agregá una solicitud peatonal al detectar el flanco de pulsación. Si el estado ya es rojo, ignorá la solicitud. En caso contrario, pasá a rojo en menos de 500 ms, mantenelo 5 s y continuá con verde. Usá temporización no bloqueante y evitá solicitudes repetidas por rebote o por mantener presionado el pulsador.
3. Como extensión, agregá una segunda dirección. Después de terminar el amarillo de una dirección, ambas quedan en rojo durante 1 s antes de habilitar la otra. Verificá que jamás coincidan dos verdes en el registro.

## Comprobaciones

- Pulsación al comienzo y al final del estado verde.
- Pulsación durante el rojo y pulsación mantenida durante un ciclo.
- Reinicio de la placa con el pulsador presionado.
- Para cada caso, anotá el estado anterior, la entrada, el siguiente estado y la latencia medida. Explicá por qué una espera bloqueante larga dificulta cumplir la latencia.
