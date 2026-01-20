/*Fer un programa que et demani un nombre i una cadena i els guardi en un fitxer en línies separades.*/

#include <stdio.h>
#include <string.h>

int main(){
    int nombre;
    char cadena[50];
    FILE *f;

    printf("Digues un numero: ");
    scanf("%d", &nombre);
    getchar();

    printf("\n");

    printf("Digues una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);
    strtok(cadena, "\n");

    

    f = fopen("numstr.txt", "w");
    fprintf(f, "%d", nombre);
    if (f == NULL) {
        printf("Error en obrir el fitxer\n");
        return 1;
    }
    fprintf(f, "\n %s", cadena);

}