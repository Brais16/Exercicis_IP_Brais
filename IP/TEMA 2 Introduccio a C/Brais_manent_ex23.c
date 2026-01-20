// Tenim el següent exercici. Intenta veure el que fa sense provar-lo i mira de corregir els 3 errors que hi ha:

//Sense mirar-lo el que fa és dividir dos numeros

#include <stdio.h>

/* main()
{
    int n,m;
    scanf(“%d”,&n)
    scanf(“%d”,&m);
    s = n / m;
    printf (“%lf s”);
} */   

/*Els error que te son a main li falta int --> int main()
Totes les cometes dobles emprades no son correctes, haurien de ser --> ""
I que la variable s no era declarada 
No es demana al usuari que ha de posar "programa autista"
*/

int main(){
    double n,m,s;
    printf("Digues un num: ");
    scanf ("%lf", &n);
    printf("Digues un altre num: ");
    scanf ("%lf", &m);
    s = n / m;
    printf("Solucio %lf", s);
}
