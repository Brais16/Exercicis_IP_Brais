/*Fes un programa que demani a l’usuari un nom i un cognom i després mostri: “Hola, [nom] [cognom]!”*/

#include <stdio.h>
#include <string.h>


int main(){

    char nom[100];
    char cognom[100];
    printf("Digues el teu nom: ");
    fgets(nom, sizeof(nom), stdin );
    strtok(nom, "\n");
    printf("Digues el teu cognom: ");
    fgets(cognom, sizeof(cognom), stdin );
    strtok(cognom, "\n");
    printf("Hola! %s %s\n", nom, cognom);
}