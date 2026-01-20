/*Escriu el programa que implementa una calculadora simple de quatre funcions. 
El programa mostra un menú amb quatre opcions (sumar restar, multiplicar o dividir). Després de triar una de les quatre, demanarà els dos nombres. 
Comprovarà en cas de ser una divisió que no es vol dividir per zero. Llavors es representarà la operació amb el resultat. Es torna a mostrar el menú. 
*/

#include <stdio.h>

int main() {

    int op;
    double num1, num2, operacio;

    do {
        printf("\n");
        printf("CALCULADORAAAA\n");
        printf("1. Sumar\n");
        printf("2. Restar\n");
        printf("3. Multiplicar\n");
        printf("4. Dividir\n");
        printf("5. Adeu\n");
        printf("Que vols fer 1 2 3 4 o 5: ");
        scanf("%d", &op);

        switch (op) {
            case 1:
                printf("Diques el primer número: ");
                scanf("%lf", &num1);
                printf("Diques el segon número: ");
                scanf("%lf", &num2);
                operacio = num1 + num2;
                printf ("La suma dels nombres és %lf ", operacio);
                break;

            case 2:
                printf("Diques el primer número: ");
                scanf("%lf", &num1);
                printf("Diques el segon número: ");
                scanf("%lf", &num2);
                operacio = num1 - num2;
                printf ("La suma dels nombres és %lf ", operacio);
                break;

            case 3:
                printf("Diques el primer número: ");
                scanf("%lf", &num1);
                printf("Diques el segon número: ");
                scanf("%lf", &num2);
                operacio = num1 * num2;
                printf ("La suma dels nombres és %lf ", operacio);
                break;
            case 4:
                printf("Diques el primer número: ");
                scanf("%lf", &num1);
                printf("Diques el segon número: ");
                scanf("%lf", &num2);
                if(num2 == 0){
                    printf("No es pot dividir per 0\n");
                    printf("Diques el segon número (recorda no pot ser 0): ");
                    scanf("%lf", &num2);
                }
                operacio = num1/num2;
                printf ("La suma dels nombres és %lf ", operacio);
                break;
            case 5:
                printf("Adeu!\n");
                break;    
            default:
                printf("No et facis el gracios i posa una opció que t'he donat.\n");
                break;
        }

    } while (op != 5);

    return 0;
}
