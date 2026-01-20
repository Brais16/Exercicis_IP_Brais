//Fes un programa que demani 5 números i al final et mostri la mitja dels 5 números.

#include <stdio.h>

int main(){

    int num,mitjana;
    int cont = 0; 
    int suma = 0;

    do
    {
        cont ++ ;
        printf("Digues numero: ");
        scanf("%d", &num);
        suma = suma + num;

    } while (cont < 5);

    mitjana = suma/cont;

    printf("La mitjana els teus numeros és: %d", mitjana);
    
    return 0;
    
}