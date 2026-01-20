#include <stdio.h>
#include <string.h>

int main() {
    char frase[50];
    int i;

    printf("Escribe una frase de dos palabras: ");
    fgets(frase, sizeof(frase), stdin);


    for (i = 0; frase[i] != ' ' && frase[i] != '\0'; i++);

    for (int j = i + 1; frase[j] != '\0' && frase[j] != '\n'; j++) {
        printf("%c", frase[j]);
    }

    printf(" ");

    for (int j = 0; j < i; j++) {
        printf("%c", frase[j]);
    }
}

