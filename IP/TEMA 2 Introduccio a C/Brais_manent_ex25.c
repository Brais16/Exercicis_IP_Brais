//Fes un programa que et demani una lletra i miri si és la lletra a. Si ho és ha de dir “És una a”. 
//Si no ho és ha de dir no és una lletra a.

#include <stdio.h>

int main(){

    char lletra;

    printf("Digues una lletra: ");
    scanf("%c", &lletra);

    if (lletra == 'a' || lletra == 'A')
    {
        printf("És una a\n");
    } else{
        printf("No és a\n");
    }
    
    
}
 