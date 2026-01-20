/*Fer un programa que sàpiga fer conversions d’unitats. Mitjançant un menú permeti escogir entre les següent opcions: transformar de 
centímetres a polzades o de polzades a centímetres. Hi haurà dues funcions, que faran els canvis i que tenen per paràmetre el valor 
inicial i tornen el final. (Una polzada són 2,54 cm.)*/

#include <stdio.h>
#include <string.h>

double polz_a_cm();
double cm_a_polz();

int main(){
    int op;
    double cm;
    double pz;

    do
    {
        printf("--------MENÚ DEL PROGRAMA --------\n");
        printf("1. Convertir de centimetres a polzades\n");
        printf("2. Convertir de polzades a centimetres\n");
        printf("3. Sortir\n");
        printf("La teva elecció és: ");
        scanf("%d", &op);

        switch (op)
        {
        case 1:
            printf("Quants centimetres vols convertir a polzades: ");
            scanf("%lf", &cm);
            cm_a_polz(cm);
            break;
        case 2:
            printf("Quantes polzades vols convertir a cm: ");
            scanf("%lf", &pz);
            polz_a_cm(pz);
            break;
        case 3:
            printf("Adéu!");
            break;
        default:
            printf("No es cap de les opcions permeses");
            break;
        }
    } while (op != 3);
    

}

double cm_a_polz(double cm){

   
    double resultat;

    resultat = cm/2.54;

    printf("%lf\n", resultat);
}

double polz_a_cm(double pz){


    double resultat;

    resultat = pz*2.54;

    printf("%lf\n", resultat);
}