//Fer un programa que llegeixi un número del teclat i el guardi en un fitxer

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main(){
    FILE * f;
    int num;

    printf("Digues el numero: ");
    scanf("%d", &num);

    f = fopen("exemple.txt", "w");
    if (f == NULL){
        printf("NO");
    }

    fprintf(f, "%d", num);
    fclose(f);
}