/*(Penjat 5). Modifica el programa anterior per tal de que només resti vides si la lletra no es troba a la paraula. 
Per fer això emprarem l’exercici (hi_es). Amb 8 vides has de tenir prou ara.
*/


#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[100];
    char barresbaixes[100];
    char lletra; 
    int i;
    int numbbar = 0;
    int vides = 8;

    
    printf("Digues la primer cadena: " );
    fgets(cadena1, sizeof(cadena1), stdin);
    strtok(cadena1, "\n");
    printf("\n");

    for (i = 0; i < strlen(cadena1); i++) {
        if (cadena1[i] == ' ') { // Aixó es per llevar espai pq després no podra llegir-los
            barresbaixes[i] = ' '; 
        } else {
            barresbaixes[i] = '_';
        }
    }


    for (int e = 0; e < strlen(barresbaixes); e++)
    {
        printf("%c ", barresbaixes[e]);
    }

    printf("Abans de començar, tens només %d oportunitats, cada fall lleva 1 vida. Molta sort\n", vides);

    do {
        
        printf("Digues una lletra: ");
        scanf(" %c", &lletra);
        printf("\n");
        
        int hi_es = 0;
        for (i = 0; i < strlen(cadena1); i++) {
        if (lletra == cadena1[i]) {
            barresbaixes[i] = lletra;
            hi_es = 1;
        }
    }

 
    if (hi_es == 0) {
        vides--;
    }
       
        for (i = 0; i < strlen(barresbaixes); i++) {
            if (lletra == cadena1[i]) {
                barresbaixes[i] = lletra;
            }
        }

       
        for (i = 0; i < strlen(barresbaixes); i++) {
            printf("%c ", barresbaixes[i]);
        }
        printf("\n");

     
        numbbar = 0;
        for (i = 0; i < strlen(barresbaixes); i++) {
            if (barresbaixes[i] == '_') {
                numbbar++;
            }
        }

        printf("\n");
        printf("Et queden %d oportunitats", vides);
            
       
        

    } while (numbbar != 0 && vides > 0);

    if (numbbar == 0)
    {
        printf("Has endivinat la paraula: "); puts(barresbaixes); 
    }

    if (vides == 0)
    {
        printf(" Has perdut");
    }
    
    

    
       
}