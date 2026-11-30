// Passing Argguments
// Parameter - Functions can take value
// Return value - Give some value

#include<stdio.h>

// Function Decleration
int sum( int a, int b );              


int main(){ 

    int a = 10, b = 20;
    
    // Function Call
    sum( a,b );
    

    return 0;
}

// Function Defination
int sum( int a, int b ) {
    return a + b;
    printf("Sum is %d", sum( a,b ) );
}
