/*Fes un programa que llegeixi una frase i compti el nombre de vocals que hi ha. Per exemple la frase: “HOLA COM VA.” Generaria la sortida:
Num. De A: 2, num E: 0, num I: 0, num. O: 2, num. U: 0. Hi ha 4 vocals
*/

#include <stdio.h>
#include <string.h>


int main()
{
    char cadena[100];
    int i, cont_a = 0, cont_e = 0, cont_i = 0, cont_o = 0, cont_u = 0;
    printf("Escriu una cadena: ");
    fgets(cadena,sizeof (cadena), stdin);
    strtok(cadena, "\n");
    for(i=0;i<strlen(cadena);i++)
    {
        if(cadena[i]=='a' || cadena[i]=='A')
        {
            cont_a ++;
        }

        if(cadena[i]=='e'|| cadena[i]=='E')
        {
            cont_e ++;
        }

        if(cadena[i]=='i' || cadena[i]=='I')
        {
            cont_i ++;
        }

        if(cadena[i]=='o' || cadena[i]=='O')
        {
            cont_o ++;
        }

        if(cadena[i]=='u' || cadena[i]=='U')
        {
            cont_u ++;
        }
        
    }
    printf("Hi ha %d a’s, %d e's, %d i's, %d o's i %d u's", cont_a, cont_e, cont_i, cont_o, cont_u);
}

