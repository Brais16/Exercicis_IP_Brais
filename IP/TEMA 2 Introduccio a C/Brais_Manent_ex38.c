/*Crea una variable de nom ocult. Dona-li un valor entre 1 i 100. Llavors demana un nombre a l’usuari. Si és més gran que el teu digues-li: “ més petit”. 
Si és més petit  digues-li “més gran”. En els dos casos torna a demanar un nombre. Si l’encerta li has de dir “enhorabona” 
i ja no cal tornar-li a demanar cap nombre*/

#include <stdio.h>

int main(){

    int ocult = 78;
    int elecusu;

    while (elecusu != ocult){

        printf("Digues un numero: ");
        scanf("%d", &elecusu);

        if (elecusu < ocult){
            printf("Més gran\n");
        }

        if (elecusu > ocult){
            printf("Més petit\n");
        }
    }

    printf("Enhorabona ;)\n");

    return 0;
    
}