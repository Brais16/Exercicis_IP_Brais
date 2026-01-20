//Fer un programa que demani a l’usuari un número i llavors mostri per pantalla els nombres del seu número al 1.

#include <stdio.h>

int main(){

    int elec;
    printf("Diguem un numero: ");
    scanf("%d", &elec);

    
    for (int i = elec; i >= 1; i--)
    {
        printf("%d ",i);
        
    }
    
    printf("\n");
    return 0;

}