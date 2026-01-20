/*Fes un programa que llegeixi un caràcter i digui si és un dígit o no. Per fer-ho escriu una funció de nom dígit 
que determini si un caràcter conté un dels dígit (0 al 9) o no (recorda que una funció ha de retornar alguna cosa).*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void validar_digit(char caracter);
int main(){

    char caracter;
    printf("Digues el caracter i et dire si es o no un digit: ");
    scanf("%c", &caracter);

    validar_digit(caracter);
}

void validar_digit(char caracter){

        if (isdigit(caracter))
        {
            printf("El caracter es un digit.");
        }else{
            printf("El caracter no es cap digit.");
        }
        


}
