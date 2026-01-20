/*Fes un programa que llegeixi tres números i mostri quin és el més gran.*/

#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Digues tres números: ");
    scanf("%d %d %d", &a, &b, &c);

    max = a;          
    if(b > max) max = b;
    if(c > max) max = c;

    printf("El número més gran és %d\n", max);
}

