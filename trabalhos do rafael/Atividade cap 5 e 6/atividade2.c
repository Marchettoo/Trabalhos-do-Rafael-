#include <stdio.h>

void contador() {
    int a = 0;        // variável automática (vida curta)
    static int b = 0; // variável estática (mantém valor)

    a++;
    b++;

    printf("a = %d, b = %d\n", a, b);
}

int main() {
    contador(); // 1ª chamada
    contador(); // 2ª chamada
    contador(); // 3ª chamada
    return 0;
}
