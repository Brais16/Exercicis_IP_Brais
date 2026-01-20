/*Anem a modificar el programa del nombre ocult. Copia’l. Volem afegir un màxim d’intents. Això és, li donarem com a molt 6 possibilitats. 
Haurem de declarar aquesta variable i incrementar-la cada vegada que no encertem. El programa haurà d’acabar no només si encertem el nombre
amagat sinó també perquè no tinguem més intents
*/

#include <stdio.h>

int main() {
    int intents = 0;
    int ocult = 67;
    int elecusu;

    printf("Intenta adivinar el número, només tens 6 intents\n");

    do {
        intents++;
        printf("Digues un número: ");
        scanf("%d", &elecusu);

        if (elecusu < ocult) {
            printf("Més gran\n");
        } else if (elecusu > ocult) {
            printf("Més petit\n");
        } else {
            printf("Enhorabona, has guanyat ;)\n");
        }

    } while (intents < 6 && elecusu != ocult);

    if (elecusu != ocult) {
        printf("T'has quedat sense intents :(\n");
    }

    return 0;
}


   
