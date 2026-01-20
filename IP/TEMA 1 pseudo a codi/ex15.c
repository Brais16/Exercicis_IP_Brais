//Fer un programa que llegeixi 20 números i determini la mitjana dels números positius i la mitjana del negatius.

#include <stdio.h>

int main(){
    int compos,comneg,numneg,numpos,mitjaneg,mitjapos,intnum = 0;
    int num;

    do
    {
        printf("Digues un num: ");
        scanf("%d", &num);
        intnum = intnum +1;

        if (num>=0)
        {
            compos = compos + 1;
            numpos = numpos + num;
        } else {
            comneg = comneg +1;
            numneg = numneg + num;
        }
        
    } while (intnum<21);

    mitjapos = numpos/compos;
    mitjaneg = numneg/comneg;

    printf("La mitjana del nombres positius es: %d \n", mitjapos);
    printf("La mitjana del nombres negatius es: %d", mitjaneg);
    
    

    
}
