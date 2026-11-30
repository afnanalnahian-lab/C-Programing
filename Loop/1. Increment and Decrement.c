// Increment and Decrement Operators in C
// Increment Oparator (++) : i++ Use, then increment, ++i Increment, then use
// Decrement Operator (--) : i-- Use, then decrement, --i Decrement, then use

#include<stdio.h>

int main(){ 

    int i = 1;
    // Increment Operator
    printf("Value of i: %d\n", i); // 1
    printf("Value of i++: %d\n", i++); // 1, then increment i to 2
    printf("Value of i: %d\n", i); // 2
    printf("Value of ++i: %d\n", ++i); // 3, then increment i to 3

    printf("\n");
    // Decrement Operator [i=3]
    printf("Value of --i: %d\n", --i); // 2, then decrement i to 1
    printf("Value of i: %d\n", i); // 1
    printf("Value of i--: %d\n", i--); // 1, then decrement i to 0
    printf("Value of i: %d\n", i); // 0 

    return 0;
}
