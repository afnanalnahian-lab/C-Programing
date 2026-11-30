// User Control loop

#include<stdio.h>

int main(){ 

    int n;

    do{
        printf("Enter a number: ");
        scanf("%d", &n);

        if(n % 2 != 0){
            break; // Breaks the loop when n is odd
        }
    } while(1);
    printf("You entered an odd number: %d\n", n);

    return 0;
}