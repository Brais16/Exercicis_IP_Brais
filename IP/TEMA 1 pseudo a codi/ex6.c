//Escriu un algorisme que et demani dos números i llavors et mostri la suma dels dos.

#include <stdio.h>

int main() {
    int num1;
    int num2;
    int suma;

    printf("Digues el primer número: ");
    scanf("%d", &num1);

    printf("Digues el segon número: ");
    scanf("%d", &num2);

    suma = num1 + num2;

    printf("La suma de %d i %d és: %d\n", num1, num2, suma);

    return 0;
}
