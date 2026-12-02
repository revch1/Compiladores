#include <stdio.h>

#define LIMITE 10

const int BASE = 5;

int sumar(int a, int b) {
    int resultado = a + b;
    return resultado;
}

int main() {
    int contador = BASE;
    int total = sumar(BASE, LIMITE);
    printf("Resultado: %d\n", total);
    printf("Contador: %d\n", contador);
    return 0;
}
