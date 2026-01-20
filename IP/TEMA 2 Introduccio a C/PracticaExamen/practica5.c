/*Fes un programa que demani a l’usuari si vol continuar (sí/no). 
Si diu sí, el programa demana un altre número; si diu no, mostra la multiplicació de tots els números introduïts.*/

#include <stdio.h>

int main(){
    char op;
    int num;
    int mult = 1;

    do
    {
        printf("Digues un número: ");
        scanf("%d", &num);
        mult = mult * num;
        printf("Vols seguir introduint numeros? (S/N): ");
        scanf(" %c", &op);
    } while (op == 'S' || op == 's');

        printf("El resultat de tots els numeros multiplicats és: %d", mult);
    
}