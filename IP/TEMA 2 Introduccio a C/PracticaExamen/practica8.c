/*3. Fes un programa que demani a l’usuari una cadena i compti quantes vocals té.*/
#include <stdio.h>
#include <string.h>

int main() {
    char cadena[100];
    int i, vocals = 0;

    printf("Digues una cadena: ");
    fgets(cadena, sizeof(cadena), stdin);

    // Recorrer cada carácter
    for(i = 0; cadena[i] != '\0'; i++) {
        char c = cadena[i];
        // Convertimos mayúsculas a minúsculas (opcional)
        if(c >= 'A' && c <= 'Z') c += 32;

        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vocals++;
        }
    }

    printf("La cadena té %d vocals\n", vocals);
}
