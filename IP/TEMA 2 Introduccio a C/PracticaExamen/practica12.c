/*Fes un programa que demani a l’usuari si vol menjar pizza o hamburguesa (1 o 2), i després digui: “Has triat …*/

#include <stdio.h>

int main(){

    int op;

    printf("Que prefereixes pizza (1) o hamburguesa (2)? ");
    scanf("%d", &op);

    if (op ==1)
    {
        printf("Has triat la pizza ;)");
    }else if(op == 2){
        printf("Has triat hamburguesa ;)");
    } else{
        printf("No has triat cap de les opcions :(");
    }
    
}