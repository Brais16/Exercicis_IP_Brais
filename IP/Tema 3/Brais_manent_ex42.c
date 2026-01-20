// Declara una variable de tipus cadena i dona-li el valor “endavant”. Llegeix del teclat una nova paraula secreta. 
// Si la paraula que has llegit del teclat coincideix amb “endavant” (el que hi ha guardat a la nostra variable), 
// et mostrarà el missatge: “la porta està oberta”. Sinó, “torna a provar”. En tots dos casos acaba.

#include <stdio.h>
#include <string.h>

int main(){
    char secreta[10] = "endevant";
    char paraula[100];
    printf("Triga a adivinar la paraula secreta: ");
    fgets(paraula, sizeof(paraula), stdin );
    strtok(paraula, "\n");

    if (strcmp(paraula,secreta)==0){
        printf("Porta oberta, pots pasar!");
    }else {
        printf("Porta bloquejada, torna a provar. ");
    }

}