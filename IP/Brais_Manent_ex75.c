// Fer un programa que genera 10 nombres aleatoris i els guarda en un fitxer. Un cop guardats els torna a llegir del fitxer i n’obté el més petit i el més gran.


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(){
    FILE * f;
    int nombres[10];
    int nums;
    int i;
    int primer;
    int max;
    int min;
    int num2;

    srand(time(NULL));

    for ( i = 0; i < 10; i++)
    {
        nums = rand()%100+0;
        nombres[i] = nums;
    }
    
    f = fopen("ex75.txt", "w");
    if (f == NULL){
        printf("NO PUEDO ABRIR EL ARCHIVO!");
    }

    for ( i = 0; i < 10; i++)
    {
        fprintf(f, "%d ", nombres[i]);
    }

    fclose(f);

    f = fopen("ex75.txt", "r");
    

    fscanf(f, "%d", &primer);
    
    max = primer;
    min = primer;
    for ( i = 0; i < 9; i++)
    {
        fscanf(f, "%d", &num2);

        if (num2 > max)
        {
            max = num2;
        }
        
        if (num2 < min)
        {
            min = num2;
        }

    }

    printf("El mes gran dels aleatoris generats a l'archiu: %d\n", max);
    printf("El mes petit dels aleatoris generats a l'archiu: %d", min);
    
    

}