// Recursion

#include<stdio.h>

// Function Decleration
int fac( int n );              


int main(){ 

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    printf("%d! Factorial : %d ", n, fac( n ));
    
    return 0;
}

// Function Defination
int fac( int n ) { 
    if ( n==0 ){
        return 1;
    }
    return fac( n-1 ) * n;
    
}
// Properties of Recursion
// Anything that can be done with loop, can be done with recursion.
// Iteration has infinite loop and Recursion has stack overflow.if you cannot use base case.