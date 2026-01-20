/*(Penjat 2). Copia l’exercici anterior. Ja tens el joc preparat per començar. Ara demana una lletra. Cerca la lletra a la paraula original. 
Si la troba, substiueix aquesta lletra a la cadena de barres baixes en la posició en que l’has trobada a la primera cadena. 
Imprimeix de nou la cadena de barres baixes (ara ha de sortir una lletra enmig).*/


#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[100];
    char barresbaixes[100];
    char lletra; 
    int i;

    
    printf("Digues la primer cadena: " );
    fgets(cadena1, sizeof(cadena1), stdin);
    strtok(cadena1, "\n");

    for (int i = 0; i < strlen(cadena1); i++)
    {
        barresbaixes[i] = '_';
    }

    for (int e = 0; e < strlen(barresbaixes); e++)
    {
        printf("%c ", barresbaixes[e]);
    }

    printf("Digues una lletra: ");
    scanf(" %c", &lletra);

    for (i = 0; i < strlen(barresbaixes); i++) {
        if (lletra == cadena1[i]) {
            barresbaixes[i] = lletra;
        }
    }

      for (i = 0; i < strlen(barresbaixes); i++) {
        printf("%c ", barresbaixes[i]);
    }


    
    
}