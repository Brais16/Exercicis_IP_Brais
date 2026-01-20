//Fer un programa que llegeixi un número del teclat i el guardi en un fitxer

#include <stdio.h>

int main(){
    FILE *f;
    int num;
    printf("Introdueix un numero: "); 
    scanf("%d", &num);

    f = fopen("exemple.txt", "w");
    fprintf(f,"%d", num);
    fclose(f);

}