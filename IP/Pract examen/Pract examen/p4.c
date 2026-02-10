/*Escriu un programa que generi 20 nombres aleatoris entre 1 i 100 i:

Mostri el vector original

Mostri el vector ordenat de menor a major
(sense usar funcions de llibreria per ordenar)*/

#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(){
    int nums[100];
    int alea;
    int i;

    srand(time(NULL));

    for ( i = 0; i < 20; i++)
    {
        
        alea = rand()%100+1;
        nums[i] = alea;
    }

    /*Mostrar l'original*/

    for ( i = 0; i < 20; i++)
    {
        printf("%d ", nums[i]);
    }
    
    int j;
    int temp;

    for (i = 0; i < 19; i++)
    {
        for (j = 0; j < 19 - i; j++)
        {
            if (nums[j] > nums[j + 1])
            {
                temp = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = temp;
            }
        }
    }

    printf("\nOrdenat:\n");

    for (i = 0; i < 20; i++)
    {
        printf("%d ", nums[i]);
    } 

    
    

}