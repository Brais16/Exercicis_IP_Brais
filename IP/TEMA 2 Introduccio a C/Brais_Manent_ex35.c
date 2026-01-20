//Escriu un programa que demani tres nombres i els mostri per pantalla de menor a major.

#include <stdio.h>

int main(){
    int a,b,c;

    printf("Digues el nombre: ");
    scanf("%d",&a);
    printf("Digues el nombre: ");
    scanf("%d",&b);
    printf("Digues el nombre: ");
    scanf("%d",&c);

    if (a > b) {
        if (b > c) {
            printf("%d és major que %d que és major que %d\n", a, b, c);
        } else if (b == c) {
            printf("%d és major que %d que és igual que %d\n", a, b, c);
        } else {
            if (a > c) {
                printf("%d és major que %d que és major que %d\n", a, c, b);
            } else if (c > a) {
                printf("%d és major que %d que és major que %d\n", c, a, b);
            } else {
                printf("%d i %d són iguals i majors que %d\n", a, c, b);
            }
        }
    } else if (b > a) {
        if (a > c) {
            printf("%d és major que %d que és major que %d\n", b, a, c);
        } else if (a == c) {
            printf("%d és major que %d que és igual que %d\n", b, a, c);
        } else {
            if (b > c) {
                printf("%d és major que %d que és major que %d\n", b, c, a);
            } else if (c > b) {
                printf("%d és major que %d que és major que %d\n", c, b, a);
            } else {
                printf("%d i %d són iguals i majors que %d\n", b, c, a);
            }
        }
    } else {
        if (a > c) {
            printf("%d i %d són iguals i majors que %d\n", a, b, c);
        } else if (c > a) {
            printf("%d és major que %d que és igual que %d\n", c, a, b);
        } else {
            printf("Tots són iguals i valen %d\n", a);
        }
    }

    return 0;
    
    
    
    


}