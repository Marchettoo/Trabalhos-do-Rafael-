#include <stdio.h>

void dobrar_valor(int x);
void dobrar_referencia(int *x);

int main() {
    int numero = 10;

    printf("Valor inicial: %d\n", numero);

    dobrar_valor(numero);
    printf("Após chamada por valor: %d\n", numero);

    dobrar_referencia(&numero);
    printf("Após chamada por referência: %d\n", numero);

    return 0;
}
