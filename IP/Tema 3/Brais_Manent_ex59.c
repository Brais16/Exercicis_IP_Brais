/*S’introdueixen per pantalla una sèrie de valors numèrics. Després d’introduir cada valor es demana si es vol continuar introduint valors. 
Quan es diu que no, deixem de demanar valors i calculem i imprimim el nombre de valors llegits, la suma i la mitja de tots ells. 
Després mostrarem la següent graella per pantalla (on diferència és el nombre intriduït menys la mitja).
Exemple:   5, 4, 5, 6, 10, 5, 4, 6, 6, 4
Quantitat de nombres: 10, Suma:  55, Mitja: 5,5
Nombres     Diferència
------------    -------------
         5            -0,5
         4            -1,5
         6		0,5   

*/

#include <stdio.h>

int main() {

    int notes[100];
    int i;
    char op;
    int cont = 0;
    int suma = 0;
    int longitud = 0;
    int mitja = 0;
    int e;


    printf("Digues números i et faré càlculs com suma mitja, diferencia etc: \n ");

    do
    {
        printf("Número: ");
        scanf("%d", &notes[cont]);
        suma = suma + notes[cont];
        cont ++;


        printf("Vols seguir posant-hi numeros? (S/N): ");
        scanf(" %c", &op);
        
    } while (op == 'S' || op == 's');

        mitja = suma / cont;
        

        
        
        printf("Éls numeros que s'han introduit son: %d \n", cont);
        
        printf("La suma dels nombres és: %d\n", suma);
        
        printf("La mitja dels nombres és: %d \n", mitja);
        
        printf("La diferencia (nota - mitjana) és:\n ");

        printf("Nombres     Diferència\n");
        printf("------------    -------------\n");
        for (i = 0; i < cont; i++) {
            printf("%d            %d\n", notes[i], notes[i] - mitja);
        }
        


}