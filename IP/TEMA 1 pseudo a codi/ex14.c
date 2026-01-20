//Fer un programa que vagi demanant nombres a l’usuari i seguidament pregunti si en 
//vol introduir un altre. En el cas que l’usuari digui que no, mostri la seva suma.

#include <stdio.h>
#include <string.h>

int main(){

        int nombre;
        int sumatori = 0;
        char elec [2];
    do
    {
        printf ("Escriguis el sumant: ");
        scanf("%d", &nombre);
        sumatori = sumatori + nombre;
        printf("Vols introduir més nombres? (S/N): ");
        scanf(" %1s", elec);


    } while (strcmp(elec, "S") == 0 || strcmp(elec, "s") == 0);

    printf("El resultat de totes les sumes és: %d", sumatori);
    return 0; 
    
}