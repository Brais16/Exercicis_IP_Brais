/*(Penjat 1). Fes un programa que demana una cadena, compta quantes lletres té i crea una cadena d’espais que contindrà tantes 
barres baixes com lletres té la primera cadena. Llavors la mostrarem com a l’exercici anterior. */

#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[100];
    char barresbaixes[100]; 

    
    printf("Digues la primer cadena: " );
    fgets(cadena1, sizeof(cadena1), stdin);
    strtok(cadena1, "\n");

    for (int i = 0; i < strlen(cadena1); i++)
    {
        barresbaixes[i] = '_';
    }

    for (int e = 0; e < strlen(cadena1); e++)
    {
        printf("%c ", barresbaixes[e]);
    }
    
    
}
