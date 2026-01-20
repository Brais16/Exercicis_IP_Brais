/*(Penjat 3). Copia l’exercici anterior. Fes que el programa vagi demanant lletres i cada vegada substitueixi la lletra a la cadena de barres baixes i 
imprimint la cadena. Cada vegada compta quantes barres baixes hi ha a la cadena de barres baixes (com es fa per comptar les barres baixes que hi 
ha a una cadena? Igual que comptem les a o e a una cadena. Teniu l’exemple fet a teoria). Has d’acabar quan a la cadena de barres baixes hi ha 
0 barres baixes (he trobat tota sa paraula).*/


#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[500];
    char barresbaixes[500];
    char lletra; 
    int i;
    int numbbar = 0;

    
    printf("Digues la primer cadena: " );
    fgets(cadena1, sizeof(cadena1), stdin);
    strtok(cadena1, "\n");

    for (i = 0; i < strlen(cadena1); i++) {
        if (cadena1[i] == ' ') { 
            barresbaixes[i] = ' '; 
        } else {
            barresbaixes[i] = '_';
        }
    }


    for (int e = 0; e < strlen(barresbaixes); e++)
    {
        printf("%c ", barresbaixes[e]);
    }

    do {
        printf("Digues una lletra: ");
        scanf(" %c", &lletra);
        printf("\n");

       
        for (i = 0; i < strlen(barresbaixes); i++) {
            if (lletra == cadena1[i]) {
                barresbaixes[i] = lletra;
            }
        }

       
        for (i = 0; i < strlen(barresbaixes); i++) {
            printf("%c ", barresbaixes[i]);
        }
        printf("\n");

     
        numbbar = 0;
        for (i = 0; i < strlen(barresbaixes); i++) {
            if (barresbaixes[i] == '_') {
                numbbar++;
            }
        }

    } while (numbbar != 0);

    printf("Has endivinat la paraula: "); puts(barresbaixes); 
    



    
    
}