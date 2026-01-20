//Escriu un algorisme que et demani el teu nom i llavors et digui “Hola” i el teu nom darrera.

#include <stdio.h>

int main() {
    char nombre[20]; 

    printf("Escriu el teu nom: ");
    scanf("%19s", nombre); 

    printf("Hola %s!\n", nombre); 

    return 0;
}