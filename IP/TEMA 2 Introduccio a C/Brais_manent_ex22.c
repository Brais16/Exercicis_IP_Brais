//Fes un programa que calculi l’àrea d’un cercle, un rectangle o un triangle.

#include <stdio.h>

float pi = 3.14159;
    int radi,base,altura,areacercle,arearectangle,areatriangle,op;

int main(){

    printf("Quina area vols calcular? 1 --> Cercle 2-->Rectangle 3 --> Triangle: ");
    scanf("%d", &op);
    switch(op){
        case 1:
            printf("El radi del cercle és: ");
            scanf("%d", &radi);
            areacercle = pi * radi * radi;
            printf("L'area del cercle és: %d \n", areacercle);
            break;
        case 2:
            printf("La base del rectangle és: ");
            scanf ("%d", &base);
            printf("La altura del rectangle és: ");
            scanf("%d", &altura);
            arearectangle = base * altura;
            printf("L'area del rectangle és: %d \n", arearectangle);
            break;
        case 3: 
             printf("La base del trinagle és: ");
            scanf ("%d", &base);
            printf("La altura del triangle és: ");
            scanf("%d", &altura);
            areatriangle = (base * altura)/2;
            printf("L'area del triangle és: %d \n", areatriangle);
            break;
        default:
            printf("No has triat cap de les opcions presentades");
            break;
    }
 }