/*Fer un programa que demani una paraula i un nombre enter. Llavors cridi a una funció de nom “lalletrax”. Aquesta funció té com a paràmetre d’entrada 
la cadena i el nombre, i retorna una lletra de la cadena. En concret la lletra que es troba a la posició indicada per el nombre. */


#include <stdio.h>
#include <string.h>

void lalletrax(char paraula[], int nombre);

int main(){

    char paraula[100];
    int nombre;
    printf("Digues una paraula i un numero i et tornare la lletra que esta en la posició del numero\n");
    printf("Paraula: ");
    fgets(paraula, sizeof(paraula), stdin);
    strtok(paraula, "\n");
    printf("Numero: ");
    scanf("%d", &nombre);
    lalletrax(paraula, nombre);
}

void lalletrax(char paraula[], int nombre){

    printf("La lletra de la paraula en la posicio %d és: %c",nombre, paraula[nombre]);

}