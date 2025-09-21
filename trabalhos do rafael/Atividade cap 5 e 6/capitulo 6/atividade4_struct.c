#include <stdio.h>
#include <string.h>

struct Livro {
    char titulo[50];
    char autor[50];
    int anoPublicacao;
};

int main() {
    struct Livro l1;
    strcpy(l1.titulo, "O Senhor dos Aneis");
    strcpy(l1.autor, "J.R.R. Tolkien");
    l1.anoPublicacao = 1954;

    printf("Livro: %s\nAutor: %s\nAno: %d\n", l1.titulo, l1.autor, l1.anoPublicacao);
    return 0;
}
