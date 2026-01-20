//Fes un programa que llegeixi dos nombres i llavors mostri la multiplicació per pantalla

#include <stdio.h>

int num1,num2, mult;

int main(){

    

    printf("Digues el primer numero: ");
    scanf("%d", &num1);
    printf("Digues el segon numero: ");
    scanf("%d", &num2);
    mult = num1 * num2;
    printf("La multiplicació de %d i %d és: %d\n", num1, num2, mult);
}