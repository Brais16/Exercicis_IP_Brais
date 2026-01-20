// Fes un programa que et demani una lletra i mostri per pantalla: “és una vocal” o “és una consonant

#include <stdio.h>

int main(){
    char llt;
    printf("Digues una lletra: ");
    scanf("%c", &llt);

    if (llt == 'a' || llt == 'e' || llt == 'i' || llt == 'o' || llt == 'u' || llt == 'A' || llt == 'E' || llt == 'I' || llt == 'O' || llt == 'U' )
    {
        printf("És vocal");
    } else {
        printf("És una consonant");
    }
    
}