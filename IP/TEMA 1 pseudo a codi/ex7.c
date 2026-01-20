//Fer un programa que demani a l’usuari un número i validi que està entre el 1 i el 100. Si es així, que li digui que el nombre es bo. En cas contrari, que es dolent.

#include <stdio.h>

int main(){

    int num;

    printf("Diguem un número: ");
    scanf("%d", &num);

    if (num > 1 && num < 100)
    {
        printf("El número és bo \n");
    } else{
        printf("Es dolent \n");
    }
    
    return 0;

}
