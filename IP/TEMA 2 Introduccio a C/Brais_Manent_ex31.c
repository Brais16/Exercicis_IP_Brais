/*Fes un programa amb dues opcions de menú. L’opció 1 et demana l’edat i et mostra l’any en que vas néixer.
L’opció 2 et mostra la informació: Hola que tal. 
Afegir una 3 opció: sortir. Fins que no premi aquesta opció, el menú seguirà donant voltes.
*/

#include <stdio.h>

int main() {

    int op, edat, any;

    do {
        printf("\n");
        printf("1. Any naix\n");
        printf("2. Hola :)\n");
        printf("3. Adeu :( \n");
        printf("Que vols fer 1 2 o 3: ");
        scanf("%d", &op);

        switch (op) {
            case 1:
                printf("Quina és la teva edat? ");
                scanf("%d", &edat);
                any = 2025 - edat;
                printf("Vas néixer l'any %d\n", any);
                break;

            case 2:
                printf("Hola, què tal?\n");
                break;

            case 3:
                printf("Adeu!\n");
                break;

            default:
                printf("No et facis el gracios i posa una opció que t'he donat.\n");
                break;
        }

    } while (op != 3);

    return 0;
}


