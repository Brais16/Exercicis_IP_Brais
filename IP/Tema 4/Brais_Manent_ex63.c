/*Fer un programa que demani una paraula. Llavors cridi a un procediment de nom “laterceralletra”. Aquest procediment té com a paràmetre d’entrada 
la cadena ( i coma tot procediment no retorna res). El procediment ha d’imprimir la tercera lletra de la cadena.*/

#include <stdio.h>
#include <string.h>

void laterceralletra(char paraula[]);

int main(){

    char paraula[100];
    printf("Digues una paraula i et tornare la tercera lletra de la paraula: ");
    fgets(paraula, sizeof(paraula), stdin);
    strtok(paraula, "\n");
    laterceralletra(paraula);
}

void laterceralletra(char paraula[]){

    printf("La tercera lletra de la paraula és: %c", paraula[2]);

}