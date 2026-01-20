/*Escriu un programa que et demani el nom. Llavors ha de saludar-te: Hola ....*/

#include <stdio.h>
#include <string.h>
int main (){
    
    char nom[100];
    printf("Digues el teu nom: ");
    fgets(nom, sizeof(nom), stdin );
    strtok(nom, "\n");
    printf("Hola! "); puts(nom);

}