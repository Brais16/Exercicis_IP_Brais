/* Demana a l’usuari que li agrada més: 1 - Platja, 2- Muntanya, 3 - Ciutat. 
L’usuari ha de respondre 1, 2 o 3. llavors tu li has de dir: Així que t’agrada més ... 
*/

#include <stdio.h>
int op;

int main(){
    printf("Que t'agrada més? 1 - Platja, 2 - Muntanya, 3 - Ciutat: ");
    scanf ("%d", &op);

     switch(op){
        case 1:
            printf("Així que t'agrada més la platja: ");
            break;
        case 2:
            printf("Així que t'agrada més la Muntanya: ");
            break;
        case 3: 
             printf("Així que t'agrada més la Ciutat: ");
            break;
        default:
            printf("No és cap de les opcions");
        break;
    }
}