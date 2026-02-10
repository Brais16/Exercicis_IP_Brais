#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
    char frase[100];
    int i;
    int longitud;
    int paraules;

    printf("Digues la frase: ");
    fgets(frase, sizeof(frase), stdin);
    strtok(frase, "\n");

    longitud = strlen(frase);

    if (strlen(frase) == 0)
    {
        printf("La frase no te paraules.\n");
    } 
    else
    {
        paraules = 1;

        for (i = 0; i < longitud; i++)
        {
            if (frase[i] == ' ')
            {
                paraules++;
            }
        }

        printf("La frase te %d paraules\n", paraules);
    }

    return 0;
}
