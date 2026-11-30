// Operator Precedence in C
// BODMAS rules - *,/,% have higher precedence than +,- have lower precedence.

#include<stdio.h>


int main(){ 

    int x = 4 * 3 / 2 + 5 - 1; // 4*3/2+5-1 = 6+5-1 = 10 // Left to Right associativity
    int y = 4 * 3 / 6 * 2; // 4*3/6*2 = 2*2 = 4 // Left to Right associativity
    int z = 4 + 3 * 2 - 1; // 4 + 6 - 1 = 9 // If all operators have the same precedence, then apply left to right associativity. If operators have different precedence, then apply BODMAS rules.        

    printf("Value of x: %d\n", x);
    printf("Value of y: %d\n", y);
    printf("Value of z: %d\n", z);


    return 0;
}