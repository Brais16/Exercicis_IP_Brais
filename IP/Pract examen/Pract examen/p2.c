/*Llegeix una cadena que pot contenir lletres i números.
Mostra la mateixa cadena però substituint tots els dígits (0–9) per *.

Exemple:
Entrada: abc123hola9
Sortida: abc***hola**/


#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){

    char texte[100];
    int i;

    printf("Digues la cadena: ");
    fgets(texte, sizeof(texte), stdin);
    strtok(texte, "\n");


    for ( i = 0; i < strlen(texte); i++)
    {
        if(isdigit(texte[i])){
            texte[i] = '*';
        }

        printf("%c", texte[i]);
    }
    
}