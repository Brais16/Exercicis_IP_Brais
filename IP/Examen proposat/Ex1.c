/*
Escriu un programa que amagui un número entre 1 i 100. L’usuari haurà d’endevinar-lo. Cada vegada que introdueixi un número, el programa li dirà si ha de
posar un número més gran o més petit. L’usuari té un màxim de 6 intents. Si l’endevina, imprimeix “Enhorabona!” i acaba el programa; si s’acaben els 
intents, imprimeix “Has perdut!”.
*/

#include <stdio.h>

int main(){

        int amagat = 87;
        int endevina;
        int vides = 6;
        int endivinat = 0;

        printf("Triga a endivinar el numero tens 6 oportunitats\n");

        do
        {
            printf("Digues el numero: ");
            scanf("%d", &endevina);

            if (endevina > amagat)
            {
                printf("Prova amb un més petit -1 vida\n");
                vides --;
            }if (endevina < amagat)
            {
                printf("Prova amb un més gran -1 vida\n");
                vides --;
            }if (endevina == amagat)
            {
                printf("Enhorabona, has guanyat.\n");
                break;
            }
            
            
            
        } while (vides != 0);

        printf("Joc acabat.");
        
}