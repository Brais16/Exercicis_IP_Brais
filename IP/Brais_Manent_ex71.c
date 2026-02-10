/*Fer un programa que et demani 10 nombres i els guardi dins un vector. Després ha de multiplicar per 5 cada nombre de dins el vector 
i l’ha d’escriure dins un fitxer anomenat vector multiplicat.*/


#include <stdio.h>
#include <string.h>

int main(){
    FILE *f;

    int deunum[10];
    int i;

    for (i = 0; i < 10; i++)
    {
        printf("Digues el número %d: ", i+1);
        scanf("%d", &deunum[i]);
        printf("\n");
    }

    f = fopen("vectormult.txt", "w");
     if (f == NULL) {
        printf("Error en obrir el fitxer\n");
        return 1;
    }

    for ( i = 0; i < 10; i++)
    {
        fprintf(f,"%d ", deunum[i]*5);
    }
    
    fclose(f);

    printf("Ja tens els valors multiplicats per 5 a vectormult.txt :)");


    
    
}