/*
Es conocida la ación existente entre los universitarios españoles al mus, un
juego de cartas para cuatro personas con más de 200 años de historia que tam-
bién es muy jugado en algunos países de Hispanoamérica e incluso en algunas

regiones del sur de Francia.
Cuando esos españoles consiguen una beca erasmus para estudiar durante
unos meses en otro país de Europa, es fácil entender, pues, que no falte una

baraja de cartas entre su equipaje, por lo que pueda ocurrir. En su afán de evan-
gelización muchos de estos estudiantes de erasmus intentan que el juego se

extienda, y se empeñan en explicar las reglas a sus compañeros de otros países. 
Como a buen seguro sabrás, al mus se juega por parejas, de forma que una

pareja de jugadores se enfrenta a otra. Desgraciadamente, a la hora de hacer esas parejas la may-
oría de las veces los españoles “se buscan” entre sí, de forma que las partidas terminan siendo

competiciones entre países (juegan dos españoles contra dos italianos, por ejemplo).

En esta ocasión, sin embargo, un grupo de estudiantes de erasmus se ha propuesto formar pare-
jas heterogéneas, por lo que no van a aceptar parejas cuyos dos componentes sean de la misma
nacionalidad. A la vista de cuántos estudiantes hay de cada país, ¿cuántas parejas distintas pueden
formarse?

Entrada
La entrada estará compuesta por varios casos de prueba terminados con una línea con un 0.
Cada caso de prueba tendrá dos líneas. En la primera aparecerá un único entero que indica el
número de países totales representados (un número entre 1 y 100.000). La segunda línea contendrá
un número por cada país, representando la cantidad de estudiantes de ese país que quieren jugar
al mus. El número de estudiantes de cada país no excederá nunca 109  
.

Salida

Por cada caso de prueba, el programa escribirá el número de parejas distintas que pueden for-
marse sin que una pareja tenga a sus dos integrantes de la misma nacionalidad. Se garantiza que la respuesta no será nunca superior a 1018
.

Entrada de ejemplo
2
1 1
2
2 2
3
2 2 1
0

Salida de ejemplo
1
4
8

*/

#include <stdio.h>


int main() {
    int numpaisos;
    int numxpais[190];
    int totalpersones = 0;
    int total_parelles;
    int parellesNO;
    int parellesSI;
    

    do {
        printf("\nQuants països diferents hi ha?: ");
        scanf("%d", &numpaisos);

      

        if (numpaisos == 0)
            break; 

             printf("Quants estudiants de cada país hi ha: ");
        for (int i = 0; i < numpaisos; i++) {
            scanf("%d", &numxpais[i]);
            totalpersones += numxpais[i];
            
        }

        total_parelles = (totalpersones * (totalpersones-1))/2;
        parellesNO = 0;
        for (int i = 0; i < numpaisos; i++) {
            parellesNO += numxpais[i] * (numxpais[i] - 1) / 2;
        }

        parellesSI = total_parelles - parellesNO;

        printf("%d", parellesSI);
    
        
        

    } while (numpaisos != 0);

    return 0;
}
