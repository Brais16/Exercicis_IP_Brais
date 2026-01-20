/*
Entrada
La entrada está compuesta por múltiples casos de prueba.

Cada caso comienza con un número que indica cuántas montañas forman la cordillera (dis-
puesta de Oeste a Este). A continuación se proporcionan las alturas de esas montañas (en

metros, sin decimales), comenzando por la situada más al Oeste. Ninguna cordillera con-
tendrá más de 500.000 montañas.

La entrada finalizará con una cordillera sin montañas (es decir, con un 0), que no debe pro-
cesarse.

Salida

Para cada caso de prueba se debe indicar el número máximo de abadías que pueden cons-
truirse en la cordillera. Solo se podrán construir abadías en las cimas que sean más altas

que todas las montañas situadas al Este.

Entrada de ejemplo
5
3000 3500 3200 3400 3200
3
3500 3500 3200
0

Salida de ejemplo
3
2
*/

#include <stdio.h>


int main() {
    int munt,muntpos;
    int altures[500000];
    

    do {
        printf("Cuantes muntanyes formen la cordillera (est a oest): ");
        scanf("%d", &munt);

        /*if (munt < 0 || munt > 500000) {
            printf("El numero de muntanyes no és posible.\n");
            continue; 
        } 
            */

        if (munt == 0)
            break; 

             printf("Digues les altures de les muntanyes: ");
        for (int i = 0; i < munt; i++) {
            scanf("%d", &altures[i]); 
        }

        int max_ab = 0;
        int max_est = 0;

        for (int i = munt - 1; i >= 0; i--) {
            if (altures[i] > max_est) {
                max_ab++;
                max_est = altures[i];
            }
        }

        printf("%d\n", max_ab);

    } while (munt != 0);

    return 0;
}


    
