/*Afegeix al programa de la paraula secreta, que segueixi en marxa fins que no escrius sa paraula correcta. 
Quan l’escrius mostra la informació i surt.
*/

#include <stdio.h>
#include <string.h>

int main(){
    char secreta[10] = "endevant";
    char paraula[100];

    while (strcmp(paraula,secreta)!=0)
    {
        printf("Triga a adivinar la paraula secreta: ");
        fgets(paraula, sizeof(paraula), stdin );
        strtok(paraula, "\n");

        if (strcmp(paraula,secreta)!=0)
        {
            printf("Porta bloquejada, torna a provar \n");
        }
        

    }

    printf("Porta oberta, pots pasar!");

}