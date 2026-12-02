# SlimC

Analizador léxico, sintáctico y semántico del subconjunto de C descrito en
la actividad integradora. Usa Flex y Bison.

## Compilar y ejecutar

Desde la carpeta principal `SLIMC`, en Linux o WSL, con GCC, Flex, Bison
3.8 y GNU Make 4.3 o posterior:

```sh
make
./build/SlimC tests/correcto.c
./build/SlimC tests/errores.c
```

| Entrada | Resultado | Léxicos | Sintácticos | Semánticos |
| --- | --- | ---: | ---: | ---: |
| `tests/correcto.c` | `ACCEPT` (código 0) | 0 | 0 | 0 |
| `tests/errores.c` | `REJECT` (código 1) | 1 | 2 | 7 |

El caso inválido reproduce los siete errores semánticos en las mismas líneas
del PDF. Los tres errores restantes, agregados al final del ejemplo, prueban
el diagnóstico léxico y la recuperación sintáctica en la misma ejecución.

## Requisitos cubiertos

| Sección del PDF | Implementación |
| --- | --- |
| 5. Léxico | `src/lexer.l` reconoce los operadores relacionales y lógicos, comentarios de ambos tipos, directivas, tipos y literales. Registra el número de línea. |
| 6. Sintaxis | `src/parser.y` permite mezclar directivas y constantes al inicio; reconoce funciones tipadas, `int main()`, asignaciones, `if`, `if-else` y `while`. Usa `error` y `yyerrok` para retomar el análisis en delimitadores como `;`, `}` y el fin de directiva. |
| 7. Semántica | `src/tabla_simbolos.c` valida visibilidad, redeclaraciones, aridad, tipos de argumentos, inicializaciones, asignaciones, condiciones y retornos. Protege constantes y macros. El analizador imprime la tabla y los conteos al terminar. |
| 8 y 9. Pruebas | `tests/correcto.c` y `tests/errores.c` contienen los casos válido e inválido de la actividad. |

SlimC permite convertir `int` a `double`. La conversión en sentido inverso
se reporta como incompatible. Las funciones deben tener una definición
visible al momento de la llamada; `printf` se reconoce como función
incorporada con una cadena como primer argumento. Las directivas se
analizan como parte del subconjunto: `#include` reconoce la cabecera y
`#define` registra un símbolo constante con el tipo de su literal.

