//Fes un programa que llegeixi un nombre i calculi el seu quadrat

#include <stdio.h>

 int nombre, quadrat;
 
int main(){

   

    printf("Digues un nombre per calcular el seu quadrat: ");
    scanf("%d", &nombre);
    quadrat = nombre*nombre;
    printf("El quadrat del teu nombre %d és: %d \n", nombre , quadrat);
}