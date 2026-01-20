/*Escriu el programa que et demana una cadena qualsevol i tan sols treu per pantalla les majúscules inserides.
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

    for(i=0;i<100;i++)
{
	   if (isupper(cadena[i]))
    { 
	       printf("%c", cadena[i]);
    }




}
}
