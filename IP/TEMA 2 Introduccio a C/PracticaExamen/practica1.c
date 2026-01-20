/*
Fes un programa que demani a l’usuari dos nombres decimals i després mostri per pantalla la seva suma.
*/

#include <stdio.h>

int main(){
    double num1;
    double num2;
    printf("Digues el primer nombre amb decimals: ");
    scanf("%lf", &num1);
    printf("Digues el segon nombre amb decimals: ");
    scanf("%lf", &num2);
    printf("La suma de %lf i %lf = %lf \n", num1, num2, num1+num2);
}