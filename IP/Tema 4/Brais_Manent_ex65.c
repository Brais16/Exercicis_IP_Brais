/*Creeu un programa que cada vegada que l’executeu doni 6 números a l’atzar, de l’1 al 49 (sense repetir), que es podrà utilitzar per fer una 
aposta per la lotto 6/49 o la primitiva.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    
    srand(time (NULL));

    for(int i = 0; i<6 ; i++){
        printf("%d ", rand()%49+1);
    }

    // Variant clase: imprimir 10 numero entre -10 i 10

    printf("\n");
    for (int e = 0; e<10; e++){
        printf("%d ", rand()%21-10);
    }




    //Exercici amb la complexitat:

    printf(" \n Sense repeticions: \n");

    int num;
    int valors[6];

    for (int j = 0; j < 6; j++)
    {
        num = rand()%49+1;
        valors[j] = num;
        

    }

    for (int x = 0; x < 6 ; x++){
        printf("%d ", valors[x]);
    }
    

}

