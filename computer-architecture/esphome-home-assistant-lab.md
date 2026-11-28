# Laboratorio — ESP32, ESPHome y Home Assistant

Configurá un nodo ESP32 que publique el estado de un pulsador y permita controlar un LED desde Home Assistant. Compará este flujo declarativo con un programa que configura los GPIO directamente en ESP-IDF.

## Preparación

- Usá una placa ESP32 DevKitC, un LED con resistencia serie, un pulsador, una protoboard y un cable USB de datos.
- Conectá, por ejemplo, el LED al GPIO23 a través de su resistencia y el pulsador entre GPIO19 y GND. Verificá el pinout de tu placa. Configurá la entrada con pull-up y lógica invertida para que una pulsación se publique como activa.
- Prepará ESPHome Device Builder y Home Assistant en Docker. Usá una red local de laboratorio accesible desde la computadora y desde el ESP32. Guardá las credenciales de red y la clave de cifrado de la API solo en tu entorno local.

## Actividad

1. Definí en ESPHome un interruptor GPIO para el LED y un sensor binario GPIO para el pulsador. Agregá nombres claros a las dos entidades y verificá la configuración en Device Builder antes de grabar.
2. Programá la placa por USB y comprobá en el registro que se conectó a la red. Agregá el nodo en Home Assistant por la API nativa.
3. Cambiá el estado del LED desde Home Assistant y confirmá el resultado en la placa. Presioná el pulsador y comprobá que el estado publicado responda tanto al presionar como al soltar.
4. Desconectá el nodo de la red, observá qué informa Home Assistant y verificá la recuperación al reconectarlo. Si el pulsador publica varios cambios por una sola acción, probá un filtro de rebote y compará los registros.

## Entrega

En un diagrama, distinguí los GPIO, el enlace Wi-Fi, la API y los contenedores. Adjuntá una tabla de pruebas del LED, el pulsador y la reconexión, y una copia de la configuración con referencias a variables locales en lugar de valores privados.

Adaptación de la práctica de Arquitectura de Sistemas preparada por Carlos Troya, Elías Álvarez y Vicente González.

## Documentación

- [Sensor binario GPIO en ESPHome](https://esphome.io/components/binary_sensor/gpio/)
- [API nativa de ESPHome](https://esphome.io/components/api/)
- [Integración ESPHome en Home Assistant](https://www.home-assistant.io/integrations/esphome/)
