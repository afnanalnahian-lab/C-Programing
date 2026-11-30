// Percentage of Student marks in Science, Mathmatics, Bangla.

#include<stdio.h>

// Function Decleration
float percentagemarks( float sc, float ma, float ba );              


int main(){ 

    float sc = 82.00;
    float ma = 92.00;
    float ba = 88.00;

    // Function Call and also print this function
    printf("Percentage : %f ", percentagemarks( sc, ma, ba ));
    
    return 0;
}

// Function Defination
float percentagemarks( float sc, float ma, float ba ) {
    return ( ( sc + ma + ba ) / 300.00 ) * 100.00; //Percentage. Avarage = ( sc + ma + ba ) / 3.00
}
// Fibonacci Number - 0 1 1 2 5 8 13 21 - fib1 fib2 fib3 fib3 fib4 fib5 fib6  ; fib(n) = fib(n-1) + fib(n-2);