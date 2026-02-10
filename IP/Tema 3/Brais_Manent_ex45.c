/*Escriu un programa que llegeixi una cadena i mostri per pantalla la cadena amb les vocals substituïdes per punts.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main (){

    char cadena[100];
    int i;
    printf("Digues una cadena qualsevol: ");
    fgets(cadena, sizeof(cadena), stdin );
    strtok(cadena, "\n");

    for(i=0; i<strlen(cadena);i++)
    {
        if(cadena[i]=='a' || cadena[i]=='e' || cadena[i]=='i' || cadena[i]=='o' || cadena[i]=='u' || cadena[i]=='A' || cadena[i]=='E' || cadena[i]=='I' || cadena[i]=='O' || cadena[i]=='U')
        {
            cadena[i] = '.';
        }
        
    }

    puts(cadena);
}

