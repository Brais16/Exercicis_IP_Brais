/*(hi_es) Fes un programa que et demani una paraula. Llavors et demani una lletra. Si la lletra està a la paraula, et digui que 
hi es i a quina posició. Si no hi està et digui que no hi es. Ha de recorrer la paraula i quan la troba dir que l’ha trobat. 
Lo més difícil é dir que no l’ha trobat. El sistema és emprant una variable que farem servir com una bandera.
Declararem una variable hi_es i la posarem =0. Recorrerem tota la cadena i si trobem la lletra farem que la variable hi_es = 1. 
D’aquesta manera si en acabat de recorre tota la cadena hi_es encara val 0 és que la lletra no hi és dins la cadena. 
Mirarem en acabat el for hi_es == 0 per decidir.
*/

#include <stdio.h>
#include <string.h>


int main()
{
    int hi_es = 0;
    char cadena[100];
    char lletra;
    int i;
    printf("Escriu una cadena: ");
    fgets(cadena,sizeof (cadena), stdin);
    printf("Escriu la lletra: ");
    scanf("%c", &lletra);

    for(i = 0; i < strlen(cadena); i++) {
        if(cadena[i] == lletra) {
            hi_es = 1; 
            
        }
    }

    if(hi_es == 1) {
        printf("La lletra si esta en la cadena\n");
    }else if (hi_es == 0)
    {
        printf("La lletra no hi es a la cadena ");
    }
    
    
}