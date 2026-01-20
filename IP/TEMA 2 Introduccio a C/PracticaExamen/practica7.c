/*Fes un programa que demani a l’usuari un número i mostri tots els seus divisors*/

#include <stdio.h>

int main() {
    int num;
    int div;

    printf("Digues número: ");
    scanf("%d", &num);

    printf("Divisors de %d: ", num);
    for(div = 1; div <= num; div++) { 
        if(num % div == 0) {
            printf("%d ", div);
        }
    }
    printf("\n");
}
