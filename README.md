<p align="center"><img src="docs/img/banner.svg" width="100%" alt="Teaching Materials"></p>

<p align="center"><img src="https://img.shields.io/badge/Year-2025--2026-555"> <img src="https://img.shields.io/badge/C-C11-1f6feb"> <img src="https://img.shields.io/badge/MATLAB-control-orange"> <img src="https://img.shields.io/badge/MIPS-assembly-lightgrey"> <img src="https://img.shields.io/badge/License-MIT-green"></p>
<p align="center"><a href="#english">English</a> · <a href="#español">Español</a></p>

## English

### Overview
Instructional material prepared for engineering students at Universidad Católica "Nuestra Señora de la Asunción" (Paraguay). It covers programming in C (recursion, pointers, dynamic memory, structures, callbacks), a control-systems laboratory (a physical analog plant and a sequence of lab guides from PID to Kalman filtering and LQG), and computer architecture (digital logic, MIPS assembly, pipeline hazards). **Only exercise statements and starter code are published; reference solutions are kept private so the exercises stay usable in class.**

### Highlights
- Recursion with dynamic memory: an ATM that must enumerate every banknote combination, and a micromouse-style maze solver that must return all paths across ten predefined mazes, with a unit-test harness provided.
- A double-pointer mini-shell built around `siguienteToken(char **cursor, ...)`.
- Binary search with comparison callbacks: starter code plus unit tests.
- A physical analog plant (two cascaded inverting low-pass stages on a TL082) with a MATLAB script for its transfer function, used throughout the control lab.
- Two self-contained HTML animations of MIPS pipeline branch hazards and stall/bubble behaviour.

### Practice paths
- **Programming in C** — Start with [CSV sales processing](c-programming/exercises/sales-csv/) to practice tokenization and validation. Continue with [subset sum](c-programming/exercises/subset-sum/) for recursion and edge cases.
- **Control systems** — Build on [optimal control with integral action](control-systems-lab/guides/09-optimal-control-with-integrator.pdf) with [Kalman filtering and LQG](control-systems-lab/guides/10-kalman-lqg.md). Compare simulation and PSoC 5LP results using the same test conditions.
- **Systems architecture** — Compare [direct and set-associative caches](computer-architecture/cache-mapping-practice.md). On ESP32, go from [GPIO and state machines](computer-architecture/esp32-gpio-state-machine.md) to [ESPHome and Home Assistant](computer-architecture/esphome-home-assistant-lab.md).

### Repository layout
```
c-programming/
  exercises/
    atm-recursion/                 statement (PDF)
    maze-recursion/                student template with TODOs, printing helpers and tests
    mini-shell-double-pointer/     char ** tokenizer exercise with class guide
    binary-search-callbacks/       statement (PDF) + starter code and unit tests
    cookie-inventory/              structs and function implementation (TODOs)
    supermarket-management-static/ statement (PDF)
    guides/                        short problem sets (PDF)
  lecture-examples/                command-line arguments, mean and variance (shown in class)
control-systems-lab/
  plant/                           plant script, MAT files, schematic of the two op-amp stages
  guides/                          PID, root locus, direct synthesis, pole placement,
                                   state estimators, integral control, optimal control with integrator
                                   Kalman filtering and LQG
computer-architecture/
  MIPS Taylor-series sine activity, Boolean algebra / Karnaugh exercises,
  machine-code and pipeline exercise, two pipeline HTML animations
```

### The plant
`control-systems-lab/plant/generarPlanta.m` builds two cascaded inverting first-order low-pass stages: R<sub>in</sub> = 47 kΩ and C = 100 nF in both, with R<sub>f</sub> = 150 kΩ (stage 1) and 15 kΩ (stage 2): time constants of 15 ms and 1.5 ms, corner frequencies of about 10.6 Hz and 106 Hz, total DC gain about 1.02.

PCB design (EasyEDA): `control-systems-lab/plant/easyeda/`, preview `pcb-top.png`.

### Getting started
- C: `gcc -std=c11 -Wall -Wextra *.c -o program` inside an exercise folder (some include a `Makefile` or `compilar.bat`).
- MATLAB: run `generarPlanta.m` (Control System Toolbox).
- HTML animations: open in any browser.
- Handouts and code comments are in Spanish.

### Credits
Elías David Álvarez Martínez, lecturer, Universidad Católica "Nuestra Señora de la Asunción" (Paraguay). Several C handouts were prepared jointly with Lic. Carlos Troya, as stated in the PDFs. Instructors can contact the author to request the reference solutions.

### License
MIT, see `LICENSE`.

## Español

### Descripción general
Material didáctico preparado para estudiantes de ingeniería de la Universidad Católica "Nuestra Señora de la Asunción" (Paraguay). Abarca programación en C (recursión, punteros, memoria dinámica, estructuras, callbacks), prácticas de sistemas de control (una planta analógica física y una secuencia de guías desde PID hasta filtro de Kalman y control LQG) y arquitectura de computadores (lógica digital, ensamblador MIPS, riesgos de pipeline). **Solo se publican los enunciados y el código inicial; las soluciones de referencia se mantienen privadas para que los ejercicios sigan siendo utilizables en clase.**

### Aspectos destacados
- Recursión con memoria dinámica: un cajero automático que debe enumerar todas las combinaciones de billetes y un solucionador de laberintos al estilo micromouse que debe devolver todas las rutas de diez laberintos predefinidos, con un arnés de pruebas unitarias incluido.
- Una minishell con doble puntero basada en `siguienteToken(char **cursor, ...)`.
- Búsqueda binaria con callbacks de comparación: código inicial más pruebas unitarias.
- Una planta analógica física (dos etapas pasabajos inversoras en cascada sobre un TL082) con un script MATLAB para su función de transferencia, utilizada en las prácticas de control.
- Dos animaciones HTML autocontenidas sobre riesgos de salto en el pipeline MIPS y el comportamiento de stalls/burbujas.

### Itinerarios de práctica
- **Lenguajes de Programación I** — Empezá con [procesamiento de ventas en CSV](c-programming/exercises/sales-csv/) para practicar tokenización y validación. Seguí con [subconjuntos que suman un objetivo](c-programming/exercises/subset-sum/) para trabajar recursión y casos límite.
- **Control Automático** — Después del [control óptimo con integrador](control-systems-lab/guides/09-optimal-control-with-integrator.pdf), seguí con [filtro de Kalman y control LQG](control-systems-lab/guides/10-kalman-lqg.md). Compará la simulación y el ensayo en PSoC 5LP bajo las mismas condiciones.
- **Arquitectura de Sistemas** — Compará [cachés directas y asociativas por conjuntos](computer-architecture/cache-mapping-practice.md). En ESP32, pasá de [GPIO y máquinas de estados](computer-architecture/esp32-gpio-state-machine.md) a [ESPHome y Home Assistant](computer-architecture/esphome-home-assistant-lab.md).

### Estructura del repositorio
```
c-programming/
  exercises/
    atm-recursion/                 enunciado (PDF)
    maze-recursion/                plantilla para estudiantes con TODO, auxiliares de impresión y pruebas
    mini-shell-double-pointer/     ejercicio de tokenizador char ** con guía de clase
    binary-search-callbacks/       enunciado (PDF) + código inicial y pruebas unitarias
    cookie-inventory/              estructuras e implementación de funciones (TODO)
    supermarket-management-static/ enunciado (PDF)
    guides/                        colecciones breves de problemas (PDF)
  lecture-examples/                argumentos de línea de comandos, media y varianza (mostrados en clase)
control-systems-lab/
  plant/                           script de la planta, archivos MAT, esquemático de las dos etapas con amplificadores operacionales
  guides/                          PID, lugar de las raíces, síntesis directa, ubicación de polos,
                                   estimadores de estado, control integral, control óptimo con integrador
                                   filtro de Kalman y control LQG
computer-architecture/
  actividad de seno por serie de Taylor en MIPS, ejercicios de álgebra booleana / Karnaugh,
  ejercicio de código máquina y pipeline, dos animaciones HTML de pipeline
```

### La planta
`control-systems-lab/plant/generarPlanta.m` construye dos etapas pasabajos inversoras de primer orden en cascada: R<sub>in</sub> = 47 kΩ y C = 100 nF en ambas, con R<sub>f</sub> = 150 kΩ (etapa 1) y 15 kΩ (etapa 2). Sus constantes de tiempo son 15 ms y 1,5 ms, las frecuencias de corte son aproximadamente 10,6 Hz y 106 Hz, y la ganancia DC total es cercana a 1,02.

Diseño de PCB (EasyEDA): `control-systems-lab/plant/easyeda/`, vista previa `pcb-top.png`.

### Primeros pasos
- C: ejecutar `gcc -std=c11 -Wall -Wextra *.c -o program` dentro de la carpeta de un ejercicio (algunos incluyen un `Makefile` o `compilar.bat`).
- MATLAB: ejecutar `generarPlanta.m` (Control System Toolbox).
- Animaciones HTML: abrirlas en cualquier navegador.
- Los materiales y comentarios del código están en español.

### Créditos
Elías David Álvarez Martínez, docente, Universidad Católica "Nuestra Señora de la Asunción" (Paraguay). Varios materiales de C se prepararon conjuntamente con Lic. Carlos Troya, como se indica en los PDF. Los docentes pueden contactar al autor para solicitar las soluciones de referencia.

### Licencia
MIT, consultar `LICENSE`.
