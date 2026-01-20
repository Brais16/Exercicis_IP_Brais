// Escriure un algorisme que llegeixi un nombre i calculi el seu quadrat

#include <stdio.h>

int main() {
    int num; 
    int op;

    printf("Diguem un nombre: ");
    scanf("%d", &num);

    op = num * num;

    printf("El teu nombre al quadrat és %d\n", op);

    return 0;
}
