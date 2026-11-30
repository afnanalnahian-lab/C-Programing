// Use Library function to Calculate the squre Area, Triangle of a number given by user.

#include<stdio.h>
#include<math.h>

// Function Decleration
float squre( float side ); 
float area( float redius ); 
float ractangular( float a, float b ); 


int main(){ 

    float a = 10.5;
    float b = 20.5;
    float side = 25;
    float redius = 50;

    // Function Call and Print
    printf("Your Ractangular : %f \n", ractangular( a, b ) );
    printf("Your Area : %f \n", area( redius ) );
    printf("Your Squre : %f \n", squre( side ) );
    
    return 0;
}


// Function Defination
float squre( float side ) { 
    return side * side;
}
float area( float redius ){
    return 3.1416 * redius * redius;
}
float ractangular( float a, float b ){
    return a * b;
}