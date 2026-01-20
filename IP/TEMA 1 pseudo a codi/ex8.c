//Fer un programa que demani un nombre a l’usuari. Llavors demani un altre nombre. Llavors digui: si són iguals: “son iguals”, 
//si el primer es més gran: “el primer era més gran” i si el primer es més petit “el primer es més petit”.

#include <stdio.h>

int main() {
    int num1;
    int num2;


    printf("Digues el primer número: ");
    scanf("%d", &num1);

    printf("Digues el segon número: ");
    scanf("%d", &num2);

    if (num1 == num2)
    {
        printf("Els numeros són iguals\n");
    }else if (num1>num2)
    {
        printf("El primer numero era més gran \n");
    } else{
        printf("El primer número era més petit \n");
    }
    
    

    return 0;
}