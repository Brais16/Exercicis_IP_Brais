/*Feu un programa que generi “La quiniela” de forma automàtica (1, X, 2, 14 vegades). Un cop generada, m’ha de dir quants 1 hi ha, 
quantes X i quants 2. Per fer-ho generaré 3 valors possibles (0, 1 i 2). Quan el nombre generat és un 1 o un 2 el mostrarem. En canvi si el nombre 
generat és un 0 mostrarem una X. Necessitarem 3 variables n1, n2 i nX que aniran comptant.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int quiniela[14];
    int n1 = 0;
    int n2 = 0;
    int nx = 0; 
    srand(time(NULL));

    for(int i = 0; i < 14; i++){

        int num;
        num = rand()%3+0;

        quiniela[i] = num;
    }

    for (int e = 0; e < 14; e++){


        if(quiniela[e] == 0){
            printf("x ");
            nx++ ;
        }

        if(quiniela[e] == 1){
            printf("1 ");
            n1++ ;
        }

        if(quiniela[e] == 2){
            printf("2 ");
            n2++ ;
        }
    }

    printf("\nHi ha %d de X, %d de numero 1 i %d de numero 2. ", nx, n1, n2);

}