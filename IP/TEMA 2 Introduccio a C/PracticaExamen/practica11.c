/*Fes un programa que demani a l’usuari un número i un text, i després mostri el text repetit tantes vegades com el número.*/

#include <stdio.h>
#include <string.h>

int main(){
    int num;
    char text[100];
    printf("Digues el text: ");
    fgets(text, sizeof(text), stdin );
    strtok(text, "\n");
    printf("Quantes vegades vols que es repeteixi: ");
    scanf("%d", &num);

    for(int i = 0; i < num; i++ ){
        puts(text); printf("\n");
    }
}
