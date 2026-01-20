//Fer un programa que llegeixi el número guardat en el fitxer de l’exercici anterior i el mostri per pantalla.

#include <stdio.h>
#include <string.h>

int main(){
    FILE *f;
    char contingut[100];

    f = fopen("exemple.txt", "r");
    fgets(contingut, 100, f);
    puts(contingut);
    fclose(f);


}