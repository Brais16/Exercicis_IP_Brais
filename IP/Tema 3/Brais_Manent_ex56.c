/*(Penjat 4). Modifica el programa anterior per tal d’afegir el nombre de vides. Comença amb 12 vides, cada vegada que escrivim una lletra, 
restarem una vida. Mostrarem el nombre de vides que queden cada  vegada que demanem una nova lletra. Afegirem que també pugui acabar perquè 
hi quedin 0 vides. Ha de dir que has perdut o has guanyat.*/

#include <stdio.h>
#include <string.h>

int main() {
    char cadena1[100];
    char barresbaixes[100];
    char lletra; 
    int i;
    int numbbar = 0;
    int vides = 12;

    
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

    printf("Abans de començar, tens només %d oportunitats, cada lletra que posis resta 1 \n", vides);

    do {
        printf("Digues una lletra: ");
        scanf(" %c", &lletra);
        vides = vides -1;
        printf("\n");

       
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
            
        
        if (vides == 0)
        {
            break;
        } else if (numbbar == 0){
            break;
        }
        
        

    } while (numbbar != 0 || vides != 0);

    if (numbbar == 0)
    {
        printf("Has endivinat la paraula: "); puts(barresbaixes); 
    }

    if (vides == 0)
    {
        printf(" Has perdut");
    }
    
    

    
       
}