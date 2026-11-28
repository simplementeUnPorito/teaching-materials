<p align="center"><img src="docs/img/banner.svg" width="100%" alt="Teaching Materials — Elías Álvarez"></p>

<p align="center">
  <img src="https://img.shields.io/badge/Year-2025–2026-555">
  <img src="https://img.shields.io/badge/C-C11-1f6feb">
  <img src="https://img.shields.io/badge/MATLAB-control-orange">
  <img src="https://img.shields.io/badge/MIPS-assembly-lightgrey">
  <img src="https://img.shields.io/badge/License-MIT-green">
</p>

Teaching materials from undergraduate engineering courses at [FCT — Universidad Católica "Nuestra Señora de la Asunción"](https://uca.edu.py), Paraguay. Three courses are covered: **Programming Languages I** (C), **Automatic Control**, and **Systems Architecture**. Exercise statements and starter code are published; reference solutions are kept private.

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

---

## Credits

**Elías David Álvarez Martínez** — Lecturer, FCT-UCA (2026–present).

Several C handouts were developed jointly with Lic. Carlos Troya. Original course curricula were designed by prior faculty; materials have been updated and extended for current cohorts.

Instructors may contact me at [elias.alvarez@uc.edu.py](mailto:elias.alvarez@uc.edu.py) to request reference solutions.

---

MIT License — see [`LICENSE`](LICENSE).
