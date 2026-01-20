/*Escriu un programa quan s’executi mostri una taula Ascii. 
Pista: Prova printf(“%d”,’C’); i printf(“%c”,78);
*/

#include <stdio.h>
#include <string.h>

int main() {
    char cadena[100];
    int i;

    printf("Escriu una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);
    strtok(cadena, "\n"); 

    // printf("\nTaula ASCII de la cadena:\n");

    // for(i = 0; i < strlen(cadena); i++) {
    //     printf("%c\t\t%d\n", cadena[i], cadena[i]);
    // }

    for (i = 0; i<strlen(cadena); i++){
        printf("%c\t%d\n", cadena[i], cadena[i]);
    }

    
}


