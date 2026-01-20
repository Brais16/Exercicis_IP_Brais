/*Fes un programa que demani a l’usuari un número i digui si és primer o no.*/

#include <stdio.h>

int main() {
    int num, i, es_primo = 1;

    printf("Di el numero: ");
    scanf("%d", &num);

    if(num < 2) es_primo = 0; // 0 y 1 no son primos

    for(i = 2; i*i <= num; i++) { 
        if(num % i == 0) {
            es_primo = 0;  // encontramos un divisor
            break;
        }
    }

    if(es_primo)
        printf("%d es primo\n", num);
    else
        printf("%d no es primo\n", num);
}
