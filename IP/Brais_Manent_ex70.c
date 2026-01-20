/*Fer un programa que obri el fitxer anterior mostri la informació per pantalla i la torni a guardar en un altre
 fitxer però primer la cadena i llavors el nombre.*/

 
 #include <stdio.h>
 #include <string.h>


int main() {
    FILE *f, *g;
    int numero;
    char cadena[100];

  
    f = fopen("numstr.txt", "r");
    if (f == NULL) {
        printf("Error al abrir el fichero origen\n");
        return 1;
    }

  
    fscanf(f, "%d\n", &numero);
    fgets(cadena, sizeof(cadena), f);

    fclose(f);

    
    printf("Numero: %d\n", numero);
    printf("Cadena: %s", cadena);

    g = fopen("destino.txt", "w");
    if (g == NULL) {
        printf("Error al abrir el fichero destino\n");
        return 1;
    }

    fprintf(g, "%s", cadena);
    fprintf(g, "%d\n", numero);

    fclose(g);

    return 0;
}