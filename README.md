<p align="center"><img src="docs/img/banner.svg" width="100%" alt="Teaching Materials"></p>

<p align="center"><img src="https://img.shields.io/badge/Year-2025--2026-555"> <img src="https://img.shields.io/badge/C-C11-1f6feb"> <img src="https://img.shields.io/badge/MATLAB-control-orange"> <img src="https://img.shields.io/badge/MIPS-assembly-lightgrey"> <img src="https://img.shields.io/badge/License-MIT-green"></p>
<p align="center"><a href="#english">English</a> · <a href="#español">Español</a></p>

## English

### Overview
Instructional material prepared for engineering students at Universidad Católica "Nuestra Señora de la Asunción" (Paraguay). It covers programming in C (recursion, pointers, dynamic memory, structures, callbacks), a control-systems laboratory (a physical analog plant and a sequence of lab guides from PID to optimal state-space control), and computer architecture (digital logic, MIPS assembly, pipeline hazards). **Only exercise statements and starter code are published; reference solutions are kept private so the exercises stay usable in class.**

### Highlights
- Recursion with dynamic memory: an ATM that must enumerate every banknote combination, and a micromouse-style maze solver that must return all paths across ten predefined mazes, with a unit-test harness provided.
- A double-pointer mini-shell built around `siguienteToken(char **cursor, ...)`.
- Binary search with comparison callbacks: starter code plus unit tests.
- A physical analog plant (two cascaded inverting low-pass stages on a TL082) with a MATLAB script for its transfer function, used across seven lab guides.
- Two self-contained HTML animations of MIPS pipeline branch hazards and stall/bubble behaviour.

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
                                   (the course continues to Kalman filtering; that guide is not written yet)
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

Material docente preparado para estudiantes de ingeniería de la Universidad Católica "Nuestra Señora de la Asunción": programación en C, laboratorio de control con una planta analógica propia y arquitectura de computadoras. **Se publican solo enunciados y código base; las soluciones quedan privadas para que los ejercicios sigan sirviendo en clase.** Los docentes pueden contactar al autor para solicitar las soluciones. Varias guías de C se prepararon junto con el Lic. Carlos Troya.
