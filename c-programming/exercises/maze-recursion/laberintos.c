#include "laberintos.h"

/* # = pared, . = espacio libre, S = inicio, E = meta. */

static const char *const pista_01[] = {
    "S..",
    ".#.",
    "..E",
};

static const char *const pista_02[] = {
    "S#..",
    ".#E#",
    "....",
};

static const char *const pista_03[] = {
    "S#.#",
    ".#.#",
    "..#E",
    "..##",
};

static const char *const pista_04[] = {
    "S...#",
    "##.#.",
    "...#E",
    ".....",
};

static const char *const pista_05[] = {
    "S....",
    ".##..",
    "...#.",
    ".#...",
    "...#E",
};

static const char *const pista_06[] = {
    "S..#..",
    "##.#.#",
    "...#..",
    ".##...",
    "....#E",
};

static const char *const pista_07[] = {
    "S.#...",
    "..#.#.",
    "#...#.",
    "..##..",
    "....#.",
    ".#...E",
};

static const char *const pista_08[] = {
    "S...#..",
    ".#.#.#.",
    "...#...",
    "##...#.",
    "...##..",
    ".#....E",
};

static const char *const pista_09[] = {
    "S..#...",
    ".#...#.",
    "...#...",
    "#..#.#.",
    "..#....",
    "...##..",
    "#.....E",
};

static const char *const pista_10[] = {
    "S...#...",
    ".#..#.#.",
    "...#....",
    ".#...##.",
    "...#....",
    "#..##.#.",
    "..#.....",
    "....#..E",
};

const Laberinto laberintos[TOTAL_LABERINTOS] = {
    {"Calentamiento", 3, 3, pista_01},
    {"Pasillo", 3, 4, pista_02},
    {"Sin salida", 4, 4, pista_03},
    {"Cruce", 4, 5, pista_04},
    {"Bucles", 5, 5, pista_05},
    {"Barreras", 5, 6, pista_06},
    {"Desvio", 6, 6, pista_07},
    {"Bifurcaciones", 6, 7, pista_08},
    {"Carrera", 7, 7, pista_09},
    {"Final", 8, 8, pista_10},
};
