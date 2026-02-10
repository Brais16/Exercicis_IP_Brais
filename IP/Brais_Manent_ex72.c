/*Dissenyar un programa que demani el nom d'un fitxer de text, obri el fitxer i mostri el seu contingut per pantalla. (Fer servir fgetc fins final de fitxer).*/

#include <stdio.h>
#include <string.h>

int main(){
    FILE *f;

    char nomfitx[100];
    char caracter;

    printf("Digues el nom de l'arxiu que vols obrir i veure: ");
    fgets(nomfitx, sizeof(nomfitx), stdin);
    strtok(nomfitx, "\n");

    if ((f = fopen( nomfitx, "r" )) == NULL ) {
		printf("ERROR: no puedo abrir el fichero\n");
    }

    while ( !feof( f )){
		caracter = fgetc ( f ); 
		printf ("%c",caracter);
	}


    

    


    
    
}