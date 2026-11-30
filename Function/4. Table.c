// Multification of table using Function

// Argument - values that are passed in function call, used to send value, called actual parameter.
// Parameter - values in function declaration and defination, used to recive value, called formal parameter.

#include<stdio.h>

// Function Decleration
void printTable( int n );              


int main(){ 

    int n;
    printf("Enter Number : ");
    scanf("%d", &n);

    // Function Call
    printTable( n ); // n call the function and n variable is passing - which is called 'Argument' or 'Actual Parameter'. 
    
    return 0;
}

// Function Defination
void printTable( int n ) { // same n variable in the function is called 'Parameter'. Where is from the value? from calling function. Which is calling function? Argument in main function.
    for( int i=1; i<=10; i++ ){
        printf(" %d * %d = %d \n", n, i, n*i );
    }
}
