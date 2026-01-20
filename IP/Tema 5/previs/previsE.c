//Fer un programa que llegeixi un número del fitxer anterior, el multipliqui per 2 i substitueixi el fitxer amb el nou número.

#include <stdio.h>

int main() {
    FILE *f;
    FILE *e;
    int contingut;
    int nou;

    // f = fopen("exemple.txt", "r");
    // if (f == NULL) {
    //     printf("No se puede abrir exemple.txt\n");
    //     return 1;
    // }

    // if (fscanf(f, "%d", &contingut) != 1) {
    //     printf("Error al leer el número\n");
    //     fclose(f);
    //     return 1;
    // }

    // nou = contingut * 2;
    // fclose(f);

    // e = fopen("nou.txt", "w");
    // if (e == NULL) {
    //     printf("No se puede crear nou.txt\n");
    //     return 1;
    // }

    // fprintf(e, "%d", nou);
    // fclose(e);

    f = fopen("nou.txt", "r");
    if (f == NULL) {
        printf("No se puede abrir exemple.txt\n");
        return 1;
    }

    if (fscanf(f, "%d", &contingut) != 1) {
        printf("Error al leer el número\n");
        fclose(f);
        return 1;
    }

    nou = contingut *2;

    f = fopen("nou.txt", "w");
    fprintf(f,"%d", nou);
    fclose(f);

    



    return 0;
}