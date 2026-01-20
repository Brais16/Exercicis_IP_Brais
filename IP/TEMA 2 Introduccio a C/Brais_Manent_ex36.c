/*Feu un programa que llegeixi 10 nombres enters (tant positius com negatius) 
i finalment digui el major i el menor de tots els nombres llegits.
*/

#include <stdio.h>

int main() {
    int num;
    int cont = 0;
    int major, menor;

    printf("Introdueix un nombre: ");
    scanf("%d", &num);

    major = menor = num; 

    cont = 1; 

    while (cont < 10) {
        printf("Introdueix un nombre: ");
        scanf("%d", &num);

        if (num > major) {
            major = num;
        }
        if (num < menor) {
            menor = num;
        }

        cont++;
    }

    printf("El major és: %d i el menor és: %d\n", major, menor);

    return 0;
}
