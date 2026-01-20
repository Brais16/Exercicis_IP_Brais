/*Fes un programa que demani a l’usuari un nombre i calculi la suma de tots els nombres del 1 fins a aquest número.*/


#include <stdio.h>

int main(){
    int num;
    int suma = 0;
    printf("Digues un numero: ");
    scanf("%d", &num);

    for (int i = num; i >= 1; i--)
    {
        suma = suma + i;
        
    }

    printf("La suma de tots és %d", suma);
}