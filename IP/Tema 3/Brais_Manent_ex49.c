/*
Escriure un programa per xifrar o desxifrar una frase. Mitjançant un menú el programa hauria de permetre les següents opcions: 
a) Introduir el codi de xifrat
b) veure el codi
c) xifrar una frase
d) desxifrar una frase
s) Sortir. 
Treballarem amb 26 caràcters que es corresponen amb les lletres majúscules. El codi consisteix en un nombre enter entre 1 i 26. 
Per codificar sumem aquest nombre a la lletra i n’obtenim una de nova. Per desxifrar restem. A l’opció a introduïm aquest codi (un número).
A l’opció c llegim una cadena i després la recorrem amb un bucle for lletra a lletra. Per cada lletra sumem el codi a la lletra original de la cadena. 
Per exemple, amb el codi 3 la lletra A es transformaria en la D. El problema és quan ens passem de la ‘Z’. Per exemple, tenim una X i un codi 3: 
Al sumar ens surt un caràcter extrany. Quan ens movem fora del conjunt de lletres caldrà retornar a l’inici de l’abecedari, restant  26 a la lletra 
modificada. Llavors imprimirem la lletra resultant.
Per desxifrar la situació es similar (caldrà sumar). Caldrà verificar que ens passem ara de la ‘A’ i sumar 26. 
La prova  a fer és ABCXYZ amb 3, es transforma en DEFABC.
 https://www.dcode.fr/caesar-cipher
*/

#include <stdio.h>
#include <string.h>


int main()
{
    char surt[10] = "Sortir";
    int opcio;
    int xifrat;
    char frase [100];
    char frase_des[100];
    char frase_desres[100];
    char frase_xif[100];
    int i, e;
    

    
    do
    {
        printf("------ MENÚ ------ \n");
        printf("1. Introduir el codi de xifrat\n");
        printf("2. Veure el codi\n");
        printf("3. Xifrar una frase\n");
        printf("4. Desxifrar una frase\n");
        printf("5. Sortir\n");
        printf("La teva elecció és: ");
        scanf("%d", &opcio);

        switch (opcio)
        {
        case 1:

            printf("En quin nombre vols fer el cifratge: ");
            scanf("%d", &xifrat);
            break;

        case 2:

            printf("El codi de xifratge que has triat ha estat: %d \n", xifrat);
            break;

        case 3:
            printf("Així que vols xifrar una frase amb codi %d \n", xifrat);
            printf("Digues el que vols xifrar: ");
            while ((getchar()) != '\n');
            fgets(frase, sizeof(frase), stdin);
            strtok(frase, "\n");

            for (i = 0; i < strlen(frase); i++) {
                if (frase[i] >= 'A' && frase[i] <= 'Z') {
                frase[i] = frase[i] + xifrat;
                if (frase[i] > 'Z') {
                    frase[i] -= 26;
                }
            }
                
            }

            strcpy(frase_xif, frase); 
            printf("La teva frase xifrada és \t"); 
            puts(frase_xif);
            break;

        case 4:
            printf("Així que vols desxifrar una frase amb codi %d \n", xifrat);
            printf("Digues el que vols desxifrar: ");
            while ((getchar()) != '\n');
            fgets(frase_des, sizeof(frase_des), stdin);
            strtok(frase_des, "\n");
            for (i = 0; i < strlen(frase_des); i++) {
                if (frase_des[i] >= 'A' && frase_des[i] <= 'Z') {
                    frase_des[i] = frase_des[i] - xifrat;

                    if (frase_des[i] < 'A') {   
                        frase_des[i] += 26;     
                    }
                }
            }

            strcpy(frase_desres, frase_des); 
            printf("La teva frase desxifrada és \t"); 
            puts(frase_desres);
                        
            break;
        case 5:
                printf("Adéu");
            break;
        
        default:
            printf("No és cap de les opcions proposades \n");
            break;
        }

    } while (opcio!=5);
    
    
}
