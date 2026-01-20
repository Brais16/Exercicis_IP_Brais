
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int pedra = 1;
    int tisores = 3;
    int paper = 2;
    int op;
    int opmaq;

    srand(time(NULL));

    printf("Que tries? 1.Pedra 2.paper o 3.tisores: ");
    scanf("%d", &op);

    opmaq = (rand() % 3) + 1;
    
    if(op == 1 && opmaq ==2 || op== 2 && opmaq == 1 || op== 3 && opmaq == 2){
        printf("La maquina ha elegido: %d \n", opmaq);
        printf("Has ganado");
    } else if (op == 1 && opmaq == 1 ||op == 2 && opmaq == 2 || op == 3 && opmaq == 3){
        printf("La maquina ha elegido: %d \n", opmaq);
        printf("Empate");
        
    }else {
        printf("La maquina ha elegido: %d \n", opmaq);
        printf("Has perdido");
    }
}