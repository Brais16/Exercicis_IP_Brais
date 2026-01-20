//Fer un programa que demani a l’usuari un número entre el 1 i 
//el 100 i llavors mostri per pantalla els nombres del 1 fins al seu número. 

#include <stdio.h>

int main(){

    int elec;
    printf("Diguem un numero del 1 al 100: ");
    scanf("%d", &elec);

    
    for (int i = 1; i <= elec; i++)
    {
        printf("%d ",i);
        
    }
    
    printf("\n");
    return 0;

}