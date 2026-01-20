/*Fer un programa que vagi demanant nombres a l’usuari i seguidament pregunti 
si en vol introduir un altre. En el cas que l’usuari digui que no, mostri la seva suma
*/


#include <stdio.h>

int main(){

    char op;
    int num;
    int suma = 0;

    do
    {
        printf("Digues numero: ");
        scanf("%d", &num);
        suma = suma + num;
        printf("Vols seguir introduint numeros? (S/N): ");
        scanf(" %c", &op);

    } while (op == 'S'|| op =='s');

    printf("la suma dels teus numeros és: %d",suma);

    
    
    return 0;
}