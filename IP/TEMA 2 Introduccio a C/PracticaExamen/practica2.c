/*Fes un programa que llegeixi un número i digui si és parell o senar*/

#include <stdio.h>

int main (){
    int num;
    printf("Digues un número: ");
    scanf("%d", &num);
    if (num%2 == 0){
        printf("El teu nombre és parell");
    } else{
        printf("El teu nombre és senar");
    }
}