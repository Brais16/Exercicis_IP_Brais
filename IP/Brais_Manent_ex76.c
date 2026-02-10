/*Fes un programa que llegeix un fitxer i conta la quantitat de lletres, vocals, nombres i paraules.*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>

int main(){
    FILE * f;
    int num_lletr = 0;
    int num_vocals = 0;
    int nombres = 0;
    int num_paraules = 0;
    char caracter;

    f = fopen("ex76.txt" , "r");
    if ( f == NULL){
        printf("No se puede abrir el archivo!");
    }

    printf("El que hi ha dins l'arxiu es: ");

    while ( !feof( f )){
		caracter = fgetc ( f ); 
        printf("%c", caracter);
		if(isdigit(caracter)){
            nombres++;
        }

        if(isalpha(caracter)){
            num_lletr++;
        }

        if (caracter == 'a' || caracter == 'e' || caracter == 'i' || caracter == 'o' || caracter == 'u' || caracter == 'A' || caracter == 'E' || caracter == 'I' || caracter == 'O' || caracter == 'U')
        {
            num_vocals++;
        }
        
        if (caracter == ' ')
        {
            num_paraules++;
        }
        
	}

    printf("\n");
    printf("Numero de lletres: %d \n", num_lletr);
    printf("Numero de vocals: %d  \n", num_vocals);
    printf("Numero de paraules: %d \n", num_paraules + 1); // He posat +1 pq si compta espais no t en compte la primera paraula 
    printf("Total de nombres al arxiu: %d", nombres);

}

