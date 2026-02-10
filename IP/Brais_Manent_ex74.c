/*(Penjat 8) Adapta el programa del penjat per llegir les cadenes que ha d’emprar de dins d’un fitxer. El fitxer contindrà les paraules en línies separades i 
el programa obrirà el fitxer i el recorrerà fins al final (feof). Primer de tot llegirem línia a línia el fitxer per saber quantes línies hi ha. Per cada lectura
d’una línia comptarem. En arribar al final del fitxer, el tancarem. Agafarem aquest comptador i generarem un nombre aleatori de l’1 fins a aquest. Tornarem a obrir
el mateix fitxer (tornarà a llegir des de l’inici i faré tantes lectures com el nombre aleatori generat. Quan arribi m’aturaré i lo que contingui la cadena llegida 
és el que faré servir per al penjat.*/


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main() {
    FILE * f;
    char barresbaixes[100];
    char paraula[100];
    int elec;
    char lletra; 
    char linia[100];
    char caracter;
    int i;
    int numbbar = 0;
    int vides = 8;

    f = fopen("C:\\Users\\cicles\\Desktop\\Exercicis_IP_Brais\\IP\\paraulessecre.txt", "r");
    if (f == NULL) {
        printf("Error obrint el fitxer!\n");
        return 1;
    }

   

     int nlinies = 0;
    while (fgets(linia, 100, f)) {
        nlinies++;
    }

    fclose(f);

    srand(time(NULL));
    elec =  rand() % nlinies + 1;

    
    f = fopen("C:\\Users\\cicles\\Desktop\\Exercicis_IP_Brais\\IP\\paraulessecre.txt", "r");
    for (i = 0; i < elec; i++) {
        fgets(linia, 100, f);
    }
    fclose(f);

    linia[strcspn(linia, "\n")] = 0;
    strcpy(paraula, linia);

    printf("La paraula es tria de forma aleatoria, bona sort :) \n");

    for (i = 0; i < strlen(paraula); i++) {
        if (paraula[i] == ' ') { // Aixó es per llevar espai pq després no podra llegir-los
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
        for (i = 0; i < strlen(paraula); i++) {
        if (lletra == paraula[i]) {
            barresbaixes[i] = lletra;
            hi_es = 1;
        }
    }

 
    if (hi_es == 0) {
        vides--;
    }
       
        for (i = 0; i < strlen(barresbaixes); i++) {
            if (lletra == paraula[i]) {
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
        printf(" Has perdut, la paraula era: "); puts(paraula);
    }

    
       
}