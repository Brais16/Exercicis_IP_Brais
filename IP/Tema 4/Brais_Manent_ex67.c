/*(EXTRA I)(Penjat 7) Copia el darrer exercici del penjat. Declara un vector de cadenes, paraulesocultes[20][20] i  inicialitzant-la de la següent 
forma: = {“elefant”,”tortuga”,....}. Hauria de tenir 20 cadenes diferents. Inventa-les. Substituirem el gets inicial del programa per generar un 
número del 0 al 19 i copiar (strcpy) la paraula que es trobi en aquesta posició dins el vector de paraules (paraulesocultes[generat]) a la nostra 
cadena del joc.
*/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // char oculta[100];
    char barresbaixes[100];
    char paraulesocultes[20][20] = {"casa","elefante", "avion", "valverde", "fuera de juego", "boxeo", "disco duro", "menorca", "termonuclear", "galatasaray", "arbitro", "eroski", "antonio", "mono", "nintendo", "super mario", "sony", "sonic", "champions", "mundial"};
    char oculta[20];
    int elec;
    char lletra; 
    int i;
    int numbbar = 0;
    int vides = 8;

    srand(time(NULL));
    elec = rand()%20+1; 

    
    // printf("Digues la primer cadena: " );
    // fgets(oculta, sizeof(oculta), stdin);
    // strtok(oculta, "\n");
    // printf("\n");

    strcpy(oculta, paraulesocultes[elec]);

    printf("La paraula es tria de forma aleatoria, bona sort :) \n");

    for (i = 0; i < strlen(oculta); i++) {
        if (oculta[i] == ' ') { // Aixó es per llevar espai pq després no podra llegir-los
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
        for (i = 0; i < strlen(oculta); i++) {
        if (lletra == oculta[i]) {
            barresbaixes[i] = lletra;
            hi_es = 1;
        }
    }

 
    if (hi_es == 0) {
        vides--;
    }
       
        for (i = 0; i < strlen(barresbaixes); i++) {
            if (lletra == oculta[i]) {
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
        printf("Et queden %d oportunitats \n", vides);
            
       
        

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