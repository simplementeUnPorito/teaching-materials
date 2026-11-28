<p align="center"><img src="docs/img/banner.svg" width="100%" alt="Teaching Materials — Elías Álvarez"></p>

<p align="center">
  <img src="https://img.shields.io/badge/Year-2025–2026-555">
  <img src="https://img.shields.io/badge/C-C11-1f6feb">
  <img src="https://img.shields.io/badge/MATLAB-control-orange">
  <img src="https://img.shields.io/badge/MIPS-assembly-lightgrey">
  <img src="https://img.shields.io/badge/License-MIT-green">
</p>

<p align="center"><a href="#english">English</a> · <a href="#español">Español</a></p>

<a id="english"></a>

Teaching materials from undergraduate engineering courses at [FCT — Universidad Católica "Nuestra Señora de la Asunción"](https://universidadcatolica.edu.py/), Paraguay. Three courses are covered: **Programming Languages I** (C), **Automatic Control**, and **Systems Architecture**. Exercise statements and starter code are published; reference solutions are kept private.

---

## Programming Languages I

Exercises in C11 targeting the full undergraduate progression: control flow, structs and dynamic memory, function pointers, and multi-file projects.

| Exercise | Topics |
|---|---|
| [ATM recursion](c-programming/exercises/atm-recursion/) | Exhaustive enumeration of banknote combinations with dynamic memory |
| [Maze recursion](c-programming/exercises/maze-recursion/) | All-paths solver across ten predefined mazes; unit-test harness included |
| [Mini-shell tokenizer](c-programming/exercises/mini-shell-double-pointer/) | `char **` double-pointer idiom, `strtok`-free tokenizer, Makefile |
| [Binary search with callbacks](c-programming/exercises/binary-search-callbacks/) | Generic `bsearch`-style comparator; starter code and unit tests |
| [Cookie inventory](c-programming/exercises/cookie-inventory/) | Structs, function stubs, in-class implementation |
| [Supermarket management](c-programming/exercises/supermarket-management-static/) | Static arrays, file I/O |
| [CSV sales processing](c-programming/exercises/sales-csv/) | Tokenization and validation |
| [Guides](c-programming/exercises/guides/) | Short problem sets on control flow and self-assessment |

Lecture examples are in [`c-programming/lecture-examples/`](c-programming/lecture-examples/): command-line arguments, mean and variance.

**Theory slides and notes** ([`c-programming/theory/`](c-programming/theory/)):

| File | Content |
|---|---|
| [guia_didactica_C.pdf](c-programming/theory/guia_didactica_C.pdf) | Course guide and overview |
| [0-Introduccion_v2.pdf](c-programming/theory/0-Introduccion_v2.pdf) | Introduction |
| [proceso de compilación.pdf](c-programming/theory/proceso%20de%20compilación.pdf) | Compilation process |
| [2-tipos_operadores_y_expresiones_v2.pdf](c-programming/theory/2-tipos_operadores_y_expresiones_v2.pdf) | Types, operators and expressions |
| [3-Control_de_flujo_v2.pdf](c-programming/theory/3-Control_de_flujo_v2.pdf) | Control flow |
| [4-Funciones_y_estructura_de_un_programa_v2.pdf](c-programming/theory/4-Funciones_y_estructura_de_un_programa_v2.pdf) | Functions and program structure |
| [5-Punteros y matrices.pdf](c-programming/theory/5-Punteros%20y%20matrices.pdf) | Pointers and arrays |
| [6-Estructuras.pdf](c-programming/theory/6-Estructuras.pdf) | Structs |
| [Operadores de bit.pdf](c-programming/theory/Operadores%20de%20bit.pdf) | Bitwise operators |
| [Memoria Dinámica.pdf](c-programming/theory/Memoria%20Dinámica.pdf) | Dynamic memory |
| [recursion.pdf](c-programming/theory/recursion.pdf) | Recursion |
| [7-entrada y salida.pdf](c-programming/theory/7-entrada%20y%20salida.pdf) | Input and output |
| [Semana1.pdf](c-programming/theory/Semana1.pdf) · [Semana_2.pdf](c-programming/theory/Semana_2.pdf) · [Semana_4.pdf](c-programming/theory/Semana_4.pdf) | Weekly lecture slides |

Additional exercises: [Pointers](c-programming/exercises/punteros/) (5 handouts) · [Dictionary](c-programming/exercises/diccionario/).

Exams and quizzes (statements only, no solutions): [`c-programming/exams/`](c-programming/exams/).

Build any exercise with:
```sh
gcc -std=c11 -Wall -Wextra *.c -o program
```
Some exercises include a `Makefile` or `compilar.bat`.

---

## Automatic Control Lab

A ten-session laboratory sequence, from classical PID through state-space and optimal control. All sessions run on the same analog plant and a **PSoC 5LP** real-time controller.

**The plant** — two cascaded inverting first-order low-pass stages on a TL082:
- R<sub>in</sub> = 47 kΩ, C = 100 nF on both stages; R<sub>f</sub> = 150 kΩ (stage 1), 15 kΩ (stage 2)
- Time constants: 15 ms and 1.5 ms · Corner frequencies: ≈ 10.6 Hz and 106 Hz · DC gain ≈ 1.02

| Session | Method |
|---|---|
| [02](control-systems-lab/guides/02-pid-design.pdf) | PID design |
| [03](control-systems-lab/guides/03-root-locus-design.pdf) | Root locus |
| [05](control-systems-lab/guides/05-direct-synthesis.pdf) | Direct synthesis |
| [06](control-systems-lab/guides/06-pole-placement.pdf) | Pole placement |
| [07](control-systems-lab/guides/07-state-estimators.pdf) | State estimators (Luenberger observer) |
| [08](control-systems-lab/guides/08-integral-control.pdf) | Integral control |
| [09](control-systems-lab/guides/09-optimal-control-with-integrator.pdf) | Optimal control with integral action (LQR/LQI) |
| [10](control-systems-lab/guides/10-kalman-lqg.md) | Kalman filter and LQG |

Plant files: [`control-systems-lab/plant/`](control-systems-lab/plant/) — MATLAB script, transfer-function MAT files, schematic, PCB top view, and EasyEDA source.

Run `generarPlanta.m` with the Control System Toolbox to regenerate the plant model.

[`control-systems-lab/resources/`](control-systems-lab/resources/) contains the SerialPlot PSoC component library used in Lab 1.

**Theory slides, notes and scripts** ([`control-systems-lab/theory/`](control-systems-lab/theory/)):

| File | Content |
|---|---|
| [Capitulo_1.pptx](control-systems-lab/theory/Capitulo_1.pptx) | Chapter 1 — Introduction |
| [Capitulo_2.pptx](control-systems-lab/theory/Capitulo_2.pptx) | Chapter 2 |
| [Capitulo_3.pptx](control-systems-lab/theory/Capitulo_3.pptx) | Chapter 3 |
| [PID.ppt](control-systems-lab/theory/PID.ppt) | PID control |
| [Diseño_STD.pptx](control-systems-lab/theory/Diseño_STD.pptx) | Standard design methods |
| [Diseño via ubicacion arbitraria de polos.pptx](control-systems-lab/theory/Diseño%20via%20ubicacion%20arbitraria%20de%20polos.pptx) | Pole placement design (slides) |
| [Diseño via ubicación arbitraria de polos.pdf](control-systems-lab/theory/Diseño%20via%20ubicación%20arbitraria%20de%20polos.pdf) | Pole placement design (notes) |
| [Control Multivariable y Óptimo.pptx](control-systems-lab/theory/Control%20Multivariable%20y%20Óptimo.pptx) | Multivariable and optimal control (slides) |
| [Control Multivariable y Óptimo.pdf](control-systems-lab/theory/Control%20Multivariable%20y%20Óptimo.pdf) | Multivariable and optimal control (notes) |
| [kalman.pdf](control-systems-lab/theory/kalman.pdf) | Kalman filter |
| [myee480-p6-statespace.pdf](control-systems-lab/theory/myee480-p6-statespace.pdf) | State-space reference |
| [astrom-ch6.pdf](control-systems-lab/theory/astrom-ch6.pdf) | Åström — Chapter 6 |
| [Hist_FeedbackControl.pdf](control-systems-lab/theory/Hist_FeedbackControl.pdf) | History of feedback control |
| [history.pdf](control-systems-lab/theory/history.pdf) | Control history supplement |
| [Tesis.pdf](control-systems-lab/theory/Tesis.pdf) | Reference thesis |
| [refi.m](control-systems-lab/theory/refi.m) · [l_raices.m](control-systems-lab/theory/l_raices.m) · [Int_espacio_est.m](control-systems-lab/theory/Int_espacio_est.m) · [Ogata_4_9.m](control-systems-lab/theory/Ogata_4_9.m) · [Ogata_4_12.m](control-systems-lab/theory/Ogata_4_12.m) | MATLAB scripts |
| [cajaGris.m](control-systems-lab/theory/cajaGris.m) | Grey-box identification script |
| [DCMotor_TF_Identification.mlx](control-systems-lab/theory/DCMotor_TF_Identification.mlx) | DC motor transfer function identification (MATLAB Live Script) |

---

## Systems Architecture

| Resource | Description |
|---|---|
| [Boolean algebra and Karnaugh exercises](computer-architecture/boolean-karnaugh-exercises.pdf) | Combinational logic, minimization |
| [MIPS Taylor-series sine activity](computer-architecture/mips-taylor-series-sine-activity.pdf) | MIPS assembly, fixed-point arithmetic |
| [Machine code and pipeline exercise](computer-architecture/pipeline-machine-code-exercise.pdf) | Instruction encoding, pipeline stages |
| [Branch hazards animation](computer-architecture/mips-branch-hazards-animation.html) | Interactive MIPS branch hazard visualization |
| [Pipeline stall/bubble animation](computer-architecture/mips-pipeline-stall-bubble-animation.html) | Interactive stall and bubble propagation |
| [Cache mapping practice](computer-architecture/cache-mapping-practice.md) | Direct-mapped and set-associative caches |
| [ESP32 GPIO and state machines](computer-architecture/esp32-gpio-state-machine.md) | Embedded C on ESP32, state machine patterns |
| [ESPHome and Home Assistant lab](computer-architecture/esphome-home-assistant-lab.md) | IoT integration, YAML configuration |

Open the HTML animations in any browser — no build step needed.

**Theory notes** ([`computer-architecture/theory/`](computer-architecture/theory/)):

| File | Content |
|---|---|
| [arqui.pdf](computer-architecture/theory/arqui.pdf) | Course notes |
| [00-introducción.pdf](computer-architecture/theory/00-introducción.pdf) | Introduction |
| [01-diseño lógico digital.pptx](computer-architecture/theory/01-dise%C3%B1o%20l%C3%B3gico%20digital.pptx) | Digital logic design |
| [chap1.pdf](computer-architecture/theory/chap1.pdf) | Chapter 1 |
| [Chapter_02_instruction.pdf](computer-architecture/theory/Chapter_02_instruction.pdf) | Instruction set |
| [Chapter_03_arithmetic.pdf](computer-architecture/theory/Chapter_03_arithmetic.pdf) | Arithmetic |
| [Chapter_04_the_processor.pdf](computer-architecture/theory/Chapter_04_the_processor.pdf) | The processor |
| [Chapter_05_memory.pdf](computer-architecture/theory/Chapter_05_memory.pdf) | Memory hierarchy |

**Exercises** ([`computer-architecture/exercises/`](computer-architecture/exercises/)):

| File | Content |
|---|---|
| [ejercicios_kmap_alumnos.pdf](computer-architecture/exercises/ejercicios_kmap_alumnos.pdf) | Karnaugh map exercises |
| [Ejercicio de Segmentación encauzada 2.pdf](computer-architecture/exercises/Ejercicio%20de%20Segmentación%20encauzada%202.pdf) | Pipeline exercise set 2 |
| [mips green card.pdf](computer-architecture/exercises/mips%20green%20card.pdf) | MIPS quick reference |
| [mips_branch_hazards_animado.html](computer-architecture/exercises/mips_branch_hazards_animado.html) · [pipeline_mips_congelamiento.html](computer-architecture/exercises/pipeline_mips_congelamiento.html) | Pipeline animations (Spanish) |

Exams (statements only): [`computer-architecture/exams/`](computer-architecture/exams/).

---

## Credits

**Elías David Álvarez Martínez** — Lecturer, FCT-UCA (2026–present).

The original course curricula and materials were created by Eng. **Enrique A. Vargas Cabral, PhD** and Eng. **Vicente A. González, PhD**, who entrusted these courses to me. It is an honour to carry their work forward. Materials have been updated and extended for current cohorts. Several C handouts were developed jointly with Lic. Carlos Troya, as noted in the PDFs.

Instructors may contact me at [elias.alvarez@uc.edu.py](mailto:elias.alvarez@uc.edu.py) to request reference solutions.

---

MIT License — see [`LICENSE`](LICENSE).

---

<a id="español"></a>

Materiales de cátedra de cursos de ingeniería electrónica en [FCT — Universidad Católica "Nuestra Señora de la Asunción"](https://universidadcatolica.edu.py/), Paraguay. Se publican enunciados y código inicial de tres materias: **Lenguajes de Programación I** (C), **Control Automático** y **Arquitectura de Sistemas**. Las soluciones de referencia se mantienen privadas.

---

## Lenguajes de Programación I

Ejercicios en C11 que cubren toda la progresión del curso: control de flujo, estructuras y memoria dinámica, punteros a función y proyectos multi-archivo.

| Ejercicio | Temas |
|---|---|
| [Recursión cajero automático](c-programming/exercises/atm-recursion/) | Enumeración exhaustiva de combinaciones de billetes con memoria dinámica |
| [Recursión laberinto](c-programming/exercises/maze-recursion/) | Solucionador de todos los caminos en diez laberintos; harness de pruebas incluido |
| [Tokenizador mini-shell](c-programming/exercises/mini-shell-double-pointer/) | Idioma doble puntero `char **`, tokenizador sin `strtok`, Makefile |
| [Búsqueda binaria con callbacks](c-programming/exercises/binary-search-callbacks/) | Comparador genérico estilo `bsearch`; código inicial y pruebas unitarias |
| [Inventario galletas](c-programming/exercises/cookie-inventory/) | Estructuras, stubs de función, implementación en clase |
| [Gestión supermercado](c-programming/exercises/supermarket-management-static/) | Arreglos estáticos, E/S de archivos |
| [Procesamiento de ventas CSV](c-programming/exercises/sales-csv/) | Tokenización y validación |
| [Guías](c-programming/exercises/guides/) | Conjuntos breves de problemas sobre control de flujo y autoevaluación |

Ejemplos de clase en [`c-programming/lecture-examples/`](c-programming/lecture-examples/): argumentos de línea de comandos, media y varianza.

**Teoría** ([`c-programming/theory/`](c-programming/theory/)):

| Archivo | Contenido |
|---|---|
| [guia_didactica_C.pdf](c-programming/theory/guia_didactica_C.pdf) | Guía didáctica del curso |
| [0-Introduccion_v2.pdf](c-programming/theory/0-Introduccion_v2.pdf) | Introducción |
| [proceso de compilación.pdf](c-programming/theory/proceso%20de%20compilación.pdf) | Proceso de compilación |
| [2-tipos_operadores_y_expresiones_v2.pdf](c-programming/theory/2-tipos_operadores_y_expresiones_v2.pdf) | Tipos, operadores y expresiones |
| [3-Control_de_flujo_v2.pdf](c-programming/theory/3-Control_de_flujo_v2.pdf) | Control de flujo |
| [4-Funciones_y_estructura_de_un_programa_v2.pdf](c-programming/theory/4-Funciones_y_estructura_de_un_programa_v2.pdf) | Funciones y estructura de un programa |
| [5-Punteros y matrices.pdf](c-programming/theory/5-Punteros%20y%20matrices.pdf) | Punteros y matrices |
| [6-Estructuras.pdf](c-programming/theory/6-Estructuras.pdf) | Estructuras |
| [Operadores de bit.pdf](c-programming/theory/Operadores%20de%20bit.pdf) | Operadores de bits |
| [Memoria Dinámica.pdf](c-programming/theory/Memoria%20Dinámica.pdf) | Memoria dinámica |
| [recursion.pdf](c-programming/theory/recursion.pdf) | Recursión |
| [7-entrada y salida.pdf](c-programming/theory/7-entrada%20y%20salida.pdf) | Entrada y salida |
| [Semana1.pdf](c-programming/theory/Semana1.pdf) · [Semana_2.pdf](c-programming/theory/Semana_2.pdf) · [Semana_4.pdf](c-programming/theory/Semana_4.pdf) | Diapositivas semanales |

Ejercicios adicionales: [Punteros](c-programming/exercises/punteros/) (5 guías) · [Diccionario](c-programming/exercises/diccionario/).

Exámenes y talleres (enunciados, sin soluciones): [`c-programming/exams/`](c-programming/exams/).

Compilar cualquier ejercicio con:
```sh
gcc -std=c11 -Wall -Wextra *.c -o program
```
Algunos ejercicios incluyen `Makefile` o `compilar.bat`.

---

## Laboratorio de Control Automático

Secuencia de diez sesiones de laboratorio, desde PID clásico hasta control en espacio de estados y control óptimo. Todas las sesiones usan la misma planta analógica y un controlador en tiempo real **PSoC 5LP**.

**La planta** — dos etapas pasabajos inversoras de primer orden en cascada sobre un TL082:
- R<sub>in</sub> = 47 kΩ, C = 100 nF en ambas etapas; R<sub>f</sub> = 150 kΩ (etapa 1), 15 kΩ (etapa 2)
- Constantes de tiempo: 15 ms y 1,5 ms · Frecuencias de corte: ≈ 10,6 Hz y 106 Hz · Ganancia DC ≈ 1,02

| Sesión | Método |
|---|---|
| [02](control-systems-lab/guides/02-pid-design.pdf) | Diseño PID |
| [03](control-systems-lab/guides/03-root-locus-design.pdf) | Lugar de las raíces |
| [05](control-systems-lab/guides/05-direct-synthesis.pdf) | Síntesis directa |
| [06](control-systems-lab/guides/06-pole-placement.pdf) | Ubicación de polos |
| [07](control-systems-lab/guides/07-state-estimators.pdf) | Estimadores de estado (observador de Luenberger) |
| [08](control-systems-lab/guides/08-integral-control.pdf) | Control integral |
| [09](control-systems-lab/guides/09-optimal-control-with-integrator.pdf) | Control óptimo con acción integral (LQR/LQI) |
| [10](control-systems-lab/guides/10-kalman-lqg.md) | Filtro de Kalman y LQG |

Archivos de la planta: [`control-systems-lab/plant/`](control-systems-lab/plant/) — script MATLAB, archivos MAT, esquemático, vista superior del PCB y fuente EasyEDA.

Ejecutar `generarPlanta.m` con el Control System Toolbox para regenerar el modelo.

[`control-systems-lab/resources/`](control-systems-lab/resources/) contiene la biblioteca PSoC SerialPlot utilizada en el Lab 1.

**Teoría, diapositivas y scripts** ([`control-systems-lab/theory/`](control-systems-lab/theory/)):

| Archivo | Contenido |
|---|---|
| [Capitulo_1.pptx](control-systems-lab/theory/Capitulo_1.pptx) | Capítulo 1 — Introducción |
| [Capitulo_2.pptx](control-systems-lab/theory/Capitulo_2.pptx) | Capítulo 2 |
| [Capitulo_3.pptx](control-systems-lab/theory/Capitulo_3.pptx) | Capítulo 3 |
| [PID.ppt](control-systems-lab/theory/PID.ppt) | Control PID |
| [Diseño_STD.pptx](control-systems-lab/theory/Diseño_STD.pptx) | Métodos estándar de diseño |
| [Diseño via ubicacion arbitraria de polos.pptx](control-systems-lab/theory/Diseño%20via%20ubicacion%20arbitraria%20de%20polos.pptx) | Diseño por ubicación de polos (diapositivas) |
| [Diseño via ubicación arbitraria de polos.pdf](control-systems-lab/theory/Diseño%20via%20ubicación%20arbitraria%20de%20polos.pdf) | Diseño por ubicación de polos (apuntes) |
| [Control Multivariable y Óptimo.pptx](control-systems-lab/theory/Control%20Multivariable%20y%20Óptimo.pptx) | Control multivariable y óptimo (diapositivas) |
| [Control Multivariable y Óptimo.pdf](control-systems-lab/theory/Control%20Multivariable%20y%20Óptimo.pdf) | Control multivariable y óptimo (apuntes) |
| [kalman.pdf](control-systems-lab/theory/kalman.pdf) | Filtro de Kalman |
| [myee480-p6-statespace.pdf](control-systems-lab/theory/myee480-p6-statespace.pdf) | Referencia espacio de estados |
| [astrom-ch6.pdf](control-systems-lab/theory/astrom-ch6.pdf) | Åström — Capítulo 6 |
| [Hist_FeedbackControl.pdf](control-systems-lab/theory/Hist_FeedbackControl.pdf) | Historia del control por realimentación |
| [history.pdf](control-systems-lab/theory/history.pdf) | Complemento histórico |
| [Tesis.pdf](control-systems-lab/theory/Tesis.pdf) | Tesis de referencia |
| [refi.m](control-systems-lab/theory/refi.m) · [l_raices.m](control-systems-lab/theory/l_raices.m) · [Int_espacio_est.m](control-systems-lab/theory/Int_espacio_est.m) · [Ogata_4_9.m](control-systems-lab/theory/Ogata_4_9.m) · [Ogata_4_12.m](control-systems-lab/theory/Ogata_4_12.m) | Scripts MATLAB |
| [cajaGris.m](control-systems-lab/theory/cajaGris.m) | Script de identificación caja gris |
| [DCMotor_TF_Identification.mlx](control-systems-lab/theory/DCMotor_TF_Identification.mlx) | Identificación de función de transferencia de motor DC (MATLAB Live Script) |

---

## Arquitectura de Sistemas

| Recurso | Descripción |
|---|---|
| [Álgebra booleana y Karnaugh](computer-architecture/boolean-karnaugh-exercises.pdf) | Lógica combinacional, minimización |
| [Actividad seno en MIPS (Taylor)](computer-architecture/mips-taylor-series-sine-activity.pdf) | Ensamblador MIPS, aritmética de punto fijo |
| [Código máquina y pipeline](computer-architecture/pipeline-machine-code-exercise.pdf) | Codificación de instrucciones, etapas del pipeline |
| [Animación branch hazards](computer-architecture/mips-branch-hazards-animation.html) | Visualización interactiva de riesgos de salto en MIPS |
| [Animación stalls y burbujas](computer-architecture/mips-pipeline-stall-bubble-animation.html) | Propagación interactiva de stalls y burbujas |
| [Práctica cache mapping](computer-architecture/cache-mapping-practice.md) | Cachés de mapeo directo y asociativas por conjuntos |
| [ESP32 GPIO y máquinas de estados](computer-architecture/esp32-gpio-state-machine.md) | C embebido en ESP32, patrones de máquina de estados |
| [Laboratorio ESPHome y Home Assistant](computer-architecture/esphome-home-assistant-lab.md) | Integración IoT, configuración YAML |

Las animaciones HTML se abren directamente en cualquier navegador.

**Teoría** ([`computer-architecture/theory/`](computer-architecture/theory/)):

| Archivo | Contenido |
|---|---|
| [arqui.pdf](computer-architecture/theory/arqui.pdf) | Apuntes del curso |
| [00-introducción.pdf](computer-architecture/theory/00-introducción.pdf) | Introducción |
| [01-diseño lógico digital.pptx](computer-architecture/theory/01-dise%C3%B1o%20l%C3%B3gico%20digital.pptx) | Diseño lógico digital |
| [chap1.pdf](computer-architecture/theory/chap1.pdf) | Capítulo 1 |
| [Chapter_02_instruction.pdf](computer-architecture/theory/Chapter_02_instruction.pdf) | Conjunto de instrucciones |
| [Chapter_03_arithmetic.pdf](computer-architecture/theory/Chapter_03_arithmetic.pdf) | Aritmética |
| [Chapter_04_the_processor.pdf](computer-architecture/theory/Chapter_04_the_processor.pdf) | El procesador |
| [Chapter_05_memory.pdf](computer-architecture/theory/Chapter_05_memory.pdf) | Jerarquía de memoria |

**Ejercicios** ([`computer-architecture/exercises/`](computer-architecture/exercises/)):

| Archivo | Contenido |
|---|---|
| [ejercicios_kmap_alumnos.pdf](computer-architecture/exercises/ejercicios_kmap_alumnos.pdf) | Ejercicios de mapas de Karnaugh |
| [Ejercicio de Segmentación encauzada 2.pdf](computer-architecture/exercises/Ejercicio%20de%20Segmentación%20encauzada%202.pdf) | Ejercicios de pipeline — serie 2 |
| [mips green card.pdf](computer-architecture/exercises/mips%20green%20card.pdf) | Referencia rápida MIPS |
| [mips_branch_hazards_animado.html](computer-architecture/exercises/mips_branch_hazards_animado.html) · [pipeline_mips_congelamiento.html](computer-architecture/exercises/pipeline_mips_congelamiento.html) | Animaciones de pipeline (en castellano) |

Exámenes (enunciados): [`computer-architecture/exams/`](computer-architecture/exams/).

---

## Créditos

**Elías David Álvarez Martínez** — Docente, FCT-UCA (2026–presente).

Los planes de estudio y materiales originales de estas cátedras son obra del Ing. **Enrique A. Vargas Cabral, PhD** y del Ing. **Vicente A. González, PhD**, quienes me confiaron las materias. Es un honor continuar su trabajo y seguir sus pasos. Los materiales han sido actualizados y ampliados para las cohortes actuales. Varios apuntes de C se elaboraron conjuntamente con Lic. Carlos Troya, tal como se indica en los PDF.

Los docentes interesados pueden contactarme en [elias.alvarez@uc.edu.py](mailto:elias.alvarez@uc.edu.py) para solicitar las soluciones de referencia.

---

Licencia MIT — ver [`LICENSE`](LICENSE).
