/*Escriu un programa que llegeixi 10 lletres. Després de llegir-les, mostra la que va en primer lloc en l’alfabet
*/

#include <stdio.h>

int main() {
    char lletusu;
    char primera;
    int i;

    printf("Lletra: ");
    scanf("%c", &lletusu); 
    primera = lletusu;

    for (i = 1; i < 10; i++) {
        printf("Lletra: ");
        scanf(" %c", &lletusu);

        if (lletusu < primera) {
            primera = lletusu;
        }
    }

    printf("Primer en l'alfabet: %c \n", primera);

    return 0;
}
