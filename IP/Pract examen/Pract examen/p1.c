/*Escriu un programa que demani el nom de l’usuari.
Després demanarà quantes vegades vol que el saludi.
El programa mostrarà tantes vegades com indiqui l’usuari el missatge:*/


#include <stdio.h>
#include <string.h>

int main(){

    char nom[100];
    int repe;
    int i;

    printf("Digues el teu nom: ");
    fgets(nom, sizeof(nom), stdin);
    strtok(nom, "\n");

    printf("\n Quantes vegades vols que et saludi? ");
    scanf("%d", &repe);

    printf("\n");

    for ( i = 0; i < repe; i++)
    {
        printf("Hola "); puts(nom); printf("\n");
    }
    
}