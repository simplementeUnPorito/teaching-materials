# Guía para la clase

## 1. El problema

Queremos recorrer una línea como:

```text
SUM 10 20 30
```

usando un cursor:

```c
char *cursor = linea;
```

Cada vez que una función lea un token, queremos que `cursor` quede
apuntando a lo siguiente.

---

## 2. Por qué `char *` no alcanza

```c
void avanzar(char *p)
{
    p++;
}
```

Esto modifica solamente una copia del puntero.

```c
char texto[] = "HOLA";
char *p = texto;

avanzar(p);

printf("%c\n", *p);
```

sigue mostrando `H`.

---

## 3. Doble puntero

```c
void avanzar(char **p)
{
    (*p)++;
}
```

Llamada:

```c
avanzar(&p);
```

Ahora la función puede modificar el puntero original.

Pensar siempre:

```text
p        -> char **
*p       -> char *
**p      -> char
```

---

## 4. Tokenizador mínimo para hacer con ellos

```c
int siguienteToken(char **cursor, char *token)
{
    int i = 0;

    while (**cursor == ' ')
        (*cursor)++;

    if (**cursor == '\0')
        return 0;

    while (**cursor != ' ' && **cursor != '\0') {
        token[i++] = **cursor;
        (*cursor)++;
    }

    token[i] = '\0';

    return 1;
}
```

La versión del proyecto agrega únicamente control del tamaño del token.

---

## 5. Primer comando: ECHO

Entrada:

```text
ECHO hola
```

Primero se extrae:

```text
ECHO
```

y luego:

```text
hola
```

No hace falta procesar una frase completa todavía.

---

## 6. Segundo comando: SUM

Entrada:

```text
SUM 10 20 30 40
```

Idea:

```text
leer token
    ↓
convertir a entero
    ↓
sumar
    ↓
descartar
    ↓
leer siguiente
```

No existe un arreglo de operandos.

---

## 7. Siguientes comandos

### MAX

Mantener el mayor leído hasta el momento.

### COUNT

Contar cuántos tokens quedan.

### FIND

El primer token es lo que buscamos:

```text
FIND hola hola mundo hola prueba
```

Después se recorre el resto y se compara cada token.

---

## Preguntas para hacer durante la clase

1. ¿Qué tipo tiene `cursor`?
2. ¿Qué tipo tiene `*cursor`?
3. ¿Qué tipo tiene `**cursor`?
4. ¿Qué modifica `(*cursor)++`?
5. ¿Qué modificaría `(**cursor)++`?
6. ¿Qué pasaría si escribimos `cursor++`?
7. ¿Por qué `SUM` no necesita un arreglo de números?
8. ¿Por qué tampoco necesita memoria dinámica?

---

## Tarea

Agregar soporte para comillas.

Ejemplo:

```text
ECHO "hola mundo"
```

La cadena entre comillas debe considerarse un solo token.

No mostrar esta implementación durante la clase.
