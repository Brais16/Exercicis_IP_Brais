/*Escriu un programa que demani un nombre del 1 al 7 i digui el dia de la setmana corresponent a aquest nombre.
*/

#include <stdio.h>

int main(){

    int dia;

    printf("Digues un numero del 1 al 7 i et dire el dia de la setmana: ");
    scanf("%d", &dia);

    switch(dia){
        
        case 1:
        printf("El dia 1 de la setmana es Dilluns \n");
        break;

        case 2:
            printf("El dia 2 de la setmana és: Dimarts \n");
            break;

        case 3:
            printf("El dia 3 de la setmana és Dimecres \n");

        case 4:
            printf("El dia 4 de la setmana és Dijous \n");
            break;
        case 5:
            printf("El dia 5 de la semana és Divendres \n");
            break;
        case 6:
            printf("el dia 6 de la setmana és Dissabte \n");
            break;

        case 7:
            printf("El dia 7 de la setmana és Diumenge \n");
            break;

        default:
            printf("La setmana te 7 dies :/ \n");
            break;
    }
}