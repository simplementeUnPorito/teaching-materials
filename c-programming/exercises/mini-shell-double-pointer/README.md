# Mini Shell — práctica de doble puntero en C

Proyecto para practicar `char **` mediante un tokenizador sencillo.

## Idea principal

La función central es:

```c
TokenResultado siguienteToken(char **cursor, char *token, size_t max);
```

El doble puntero permite que la función modifique el `char *cursor`
original del llamador.

```c
char linea[] = "SUM 10 20 30";
char *cursor = linea;
char token[128];

siguienteToken(&cursor, token, sizeof(token));
```

Antes:

```text
SUM 10 20 30
^
cursor
```

Después:

```text
token = "SUM"

SUM 10 20 30
    ^
    cursor
```

Dentro de la función:

```c
cursor       // char **
*cursor      // char *
**cursor     // char
(*cursor)++  // mueve el char * original
```

## Comandos implementados

### ECHO

Imprime un único token:

```text
ECHO hola
```

Salida:

```text
hola
```

### SUM

```text
SUM 10 20 30 40
```

Salida:

```text
Suma = 100
```

No guarda todos los números. Lee uno, lo suma y continúa.

### MAX

```text
MAX 5 8 2 100 -4 20
```

Salida:

```text
Máximo = 100
```

### COUNT

```text
COUNT hola esto es una prueba
```

Salida:

```text
Cantidad de tokens = 5
```

### FIND

```text
FIND hola hola mundo hola prueba
```

Salida:

```text
'hola' aparece 2 veces.
```

## Compilar

```bash
make
./mini_shell
```

O:

```bash
gcc -Wall -Wextra -Wpedantic -std=c11 main.c commands.c tokenizer.c -o mini_shell
```

## Secuencia sugerida para clase

1. Mostrar un `char *cursor` recorriendo una cadena.
2. Mostrar por qué una función que recibe solamente `char *` modifica
   una copia del puntero.
3. Introducir `char **`.
4. Construir juntos `siguienteToken()`.
5. Implementar `ECHO`.
6. Implementar `SUM`.
7. Dar `MAX`, `COUNT` o `FIND` a los alumnos.

## Tarea / extensión

Modificar `siguienteToken()` para aceptar texto entre comillas como un
único token.

Por ejemplo:

```text
ECHO "hola mundo"
```

debería reconocer:

```text
ECHO
hola mundo
```

como dos tokens en total.

Esta funcionalidad NO está implementada en la versión utilizada en clase.
