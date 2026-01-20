// Fes el mateix però et demanarà un número i et dirà si el número acaba en 0 o no (Ufff, com ho feim això)

#include <stdio.h>

int main(){

    int num;
    printf("Digues el num: ");
    scanf("%d", &num);

    if (num % 10 == 0)
    {
        printf ("El numero acaba en 0\n");
    } else {
        printf("El numero no acaba en 0\n");
    }
    
}