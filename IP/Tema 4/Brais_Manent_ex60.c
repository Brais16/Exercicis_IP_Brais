/*Fer un programa que demani una cadena i conti la quantitat de vocals que té. Per això crearem una funció a la que passarem la cadena com a 
paràmetre d'entrada i ha de retornar un nombre enter amb la quantitat de vocals que té aquesta cadena.
*/

#include <stdio.h>
#include <string.h>

void compta_vocals(char cadena[]);

int main(){

    char cadena[100];
    printf("Digues la cadena i et contare el nomre total de vocals. ");
    fgets(cadena, sizeof(cadena), stdin);
    strtok(cadena, "\n");
    compta_vocals(cadena);


}

void compta_vocals(char cadena[]){

        int i;
        int vocals = 0;

        for ( i = 0; i < strlen(cadena); i++)
        {
            if (cadena[i] == 'a' || cadena[i] == 'A' || cadena[i] == 'e' || cadena[i] == 'E'|| cadena[i] == 'i' || cadena[i] == 'I'|| cadena[i] == 'o' || cadena[i] == 'O'|| cadena[i] == 'u' || cadena[i] == 'U')
            {
                vocals++;
            }
            
        }
        
        printf("El número de vocals de la frase és: %d \n", vocals);
}