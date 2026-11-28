# Práctica 10 — Filtro de Kalman y control LQG con acción integral

Diseñá un estimador de Kalman discreto para la planta de referencia, combiná el estimador con el regulador óptimo de la práctica anterior y compará ambos diseños con un observador de ganancia fija.

## Preparación

- Partí del [modelo de la planta](../plant/generarPlanta.m) y del [control óptimo con integrador](09-optimal-control-with-integrator.pdf).
- Usá MATLAB para la simulación. Para ensayar en hardware, necesitás una planta de laboratorio, un PSoC 5LP, y adquisición y registro por UART.
- Documentá el período de muestreo, las unidades de entrada y salida, y los límites del actuador. Usá el mismo período y la misma sintonía del regulador para todas las comparaciones.

## Simulación

1. Discretizá el modelo de planta y verificá la observabilidad del par de matrices de estado y salida.
2. Definí las covarianzas del ruido de proceso y de medida. Si hay mediciones disponibles, estimá la varianza de medida con una entrada constante y registrá el criterio usado para elegir el ruido de proceso. En simulación, fijá la semilla para repetir las perturbaciones.
3. Implementá el ciclo de predicción y corrección de Kalman. En cada muestra calculá la innovación, su covarianza y la ganancia del estimador. Compará la ganancia estacionaria obtenida con Riccati con la ganancia recursiva al iniciar desde la covarianza estacionaria y desde otra covarianza inicial válida. Mantené explícita la distinción entre las covarianzas previa y posterior.
4. Cerrá el lazo con el regulador de la práctica 9. Compará los dos arranques de Kalman y un observador de ganancia fija ante el mismo escalón de referencia, ruido de medición y perturbación. Registrá salida, innovación y acción de control. Revisá el efecto de saturar el actuador antes del ensayo físico.

## Ensayo en PSoC 5LP

- En el lazo de muestreo, adquirí la salida, actualizá la estimación y aplicá una orden de control limitada al rango del equipo. Probá primero con una referencia de baja amplitud y respetá los límites de entrada y salida de la planta.
- Registrá por UART el número de muestra, la referencia, la salida, la acción de control, la innovación y al menos un componente de la ganancia. Usá un búfer o una frecuencia de registro menor si la transmisión impide terminar el cálculo dentro del período.
- Contrastá los resultados con la simulación. En hardware solo podés calcular el error de estados si hay una medición independiente de esos estados. La innovación sí se puede evaluar a partir de la salida medida.

## Entrega

- Tabla con matrices, covarianzas, condiciones iniciales y período de muestreo.
- Gráficas comparables de seguimiento, innovación y esfuerzo de control para los tres casos.
- Tabla de error de seguimiento, señal de control máxima y tiempo de establecimiento, con un criterio de establecimiento común.
- Discusión breve sobre convergencia de la ganancia, rechazo de ruido y diferencias entre simulación y banco.
