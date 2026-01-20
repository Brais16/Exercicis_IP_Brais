#include <stdio.h>

int main() {

    int nums[10];
    int i;

    for (i = 0; i < 10; i++) {
        printf("Digues el num %d: ", i);
        scanf("%d", &nums[i]);
    }
  
    printf("Els numeros a la inversa són: ");
    for (i = 9; i >= 0; i--) {
        printf("%d ", nums[i]);
    }

}
