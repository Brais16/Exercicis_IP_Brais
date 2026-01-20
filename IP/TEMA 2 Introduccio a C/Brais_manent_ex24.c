// Fes un programa que demani un número i si el número està entre 100 i 200, digui “número correcte”.

#include <stdio.h>

int main(){

    int num;
    printf("Digues un numero: ");
    scanf("%d", &num);
    if (num > 100 && num < 200)
    {
        printf("Numero correcte\n");
    } else {
        printf("Numero incorrecte\n");
    }
    
}