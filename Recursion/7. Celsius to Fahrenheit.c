// Celcius to Fahrenheit in Recursion

#include<stdio.h>

// Function Decleration
float temp( int cel );              

int main(){ 

    float cel, far;
    printf("Enter Number : ");
    scanf("%d", &cel);

    far = temp( cel );

    printf("%f Celcius to Fahrenheit : %.2f ", cel, far );
    
    return 0;
}

// Function Defination
float temp( int cel ) { 
    float far = cel * ( 9.0/5.0 ) + 32;
    return far;
}