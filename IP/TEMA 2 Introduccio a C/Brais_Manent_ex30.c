//Feu un programa que escrigui la taula de multiplicar d’un nombre 
//introduït per teclat. P. Ex.: 4 ‘x’ 1 ‘=’ 4  4 ‘x’ 2 ‘=’ 8 ... 

#include <stdio.h>

int main(){

    int numelec;

    printf("Diguem de quin nombre vols la taula de multiplicar: ");
    scanf("%d",&numelec);

    for (int i = 1; i < 11; i++)
    {
        printf("%d * %d = %d \n",numelec,i,numelec*i);
    }
    
}