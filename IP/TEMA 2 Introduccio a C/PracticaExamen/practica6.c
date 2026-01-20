/*Fes un programa que demani a l’usuari un nombre i digui si és positiu, negatiu o zero.*/

#include <stdio.h>

int main(){
    int num;
    printf("Digues un nombre: ");
    scanf("%d", &num);
    if (num > 0){
        printf("El numero es positiu");
    }else if (num == 0)
    {
        printf("El numero es 0");

    }else{
        printf("El numero es negatiu");
    }
    
}