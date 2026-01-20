/*Escriu un programa que inverteixi els caràcters de l’entrada. Això és: escrius Hola que tal i et mostra: lat euq aloH.
*/

#include <stdio.h>
#include <string.h>


int main()
{
    char cadena[100];
    int i;
    printf("Escriu una cadena: ");
    fgets(cadena,sizeof (cadena), stdin);
    strtok(cadena, "\n");
    for(i=strlen(cadena); i>=0 ;i--)
    {
        printf("%c", cadena[i]);
        
    }
    
}