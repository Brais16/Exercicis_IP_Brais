/*
(Penjat 0) Escriu un programa que et demani un número. Definirem una cadena a la que direm barresbaixes. 
Llavors omplirem aquesta cadena amb tants caràcters ‘_’, com el nombre que ens ha donat. 
Llavors mostrarem la cadena barresbaixes caràcter a caràcter (for), separant cada caràcter (barra baixa) amb espais.
*/

#include <stdio.h>
#include <string.h>

int main() {
    int num;
    char barresbaixes[100]; 

    printf("Digues un numero: ");
    scanf("%d", &num);
    while ((getchar()) != '\n'); 

    for(int i = 0; i < num; i++){
        barresbaixes[i] = '_';
        printf("%c ", barresbaixes[i]);
    }
    printf("\n\n");

}