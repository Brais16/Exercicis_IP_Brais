/*Fer un programa que vagi demanat frases a l’usuari i les vagi guardant en un fitxer anomenat registre.txt. El programa acabarà quan la frase introduïda 
sigui “fi”(aquesta frase no la guardem al fitxer).
*/

#include <stdio.h>
#include <string.h>

int main(){
    FILE* f;
    char frases[100];

    
        if ((f = fopen( "registre.txt", "w" )) == NULL ) {
        printf("ERROR: no puedo abrir el fichero\n");
    }

    do
    {
        printf("Digues la teva frase: ");
        fgets(frases, sizeof(frases), stdin);
        strtok(frases, "\n");
        fputs(frases, f);
        fputs(" ", f);

       
        
    } while (strcmp(frases,"fi")!=0);
    

}