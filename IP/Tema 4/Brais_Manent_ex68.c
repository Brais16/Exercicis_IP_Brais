/*(EXTRA II)(Mastermind) Creeu el següent joc. El programa genera 4 nombres a l'atzar entre 0 i 9 i no els mostra. L'usuari donarà seqüències 
de 4 nombres. El programa respondrà a cada seqüència amb el nombre d'encerts i quants d'aquests estan a la posició correcta. Si introdueix la 
seqüència correcta guanya. */


#include <stdio.h>

#include <stdlib.h>
#include <time.h>


int main(){

    int codi[4];
    int i;
    int num;
    int encerts = 0;
    int usu[4];

    srand(time(NULL));

    for ( i = 0; i < 4; i++)
    {
        num = rand()%10+0;
        codi[i] = num;
    } // GEENERA ELS 4 NUM ALEATO

    int posCorrecta;
    
   do {
        encerts = 0;
        posCorrecta = 0;

        printf("Introdueix 4 num: ");
        scanf("%d %d %d %d", &usu[0], &usu[1], &usu[2], &usu[3]);

        for (int i = 0; i < 4; i++) {
            if (usu[i] == codi[i]) {
                posCorrecta++;
            }
        }

        for (int i = 0; i < 4; i++) {
            for (int j = 0; j < 4; j++) {
                if (usu[i] == codi[j]) {
                    encerts++;
                    break;
                }
            }
        }

        printf("Encerts: %d\n", encerts);
        printf("En posicio correcta: %d\n\n", posCorrecta);

    } while (posCorrecta != 4);


}