//Fes un programa que llegeixi una lletra i llavors un nombre amb decimals. Mostra llavors el nombre i després sa lletra.

/*
%d --> per int
%lf --> double
%c --> char
%s --> cadenes
*/
#include <stdio.h>

int main(){
    char lletra;
    double numdeci;

    printf("Digues una lletra: ");
    scanf("%c",&lletra);
    printf("Digues un nombre amb decimals: ");
    scanf("%lf", &numdeci);

    printf("El teu nombre és: %lf\n", numdeci);
    printf("La teva lletra és: %c \n", lletra);
}
