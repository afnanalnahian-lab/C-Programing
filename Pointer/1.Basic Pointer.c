// Basic Pointer

#include<Stdio.h>

int main(){ 

    int age = 22;
    int *ptr = &age; // ( * ) - Value of Address and ( & ) - Address of.
    int _age = *ptr; // Output: 22

    printf( "%d \n",_age );

    printf( "\n" );

    printf( "Decimal : %d\n",&age );
    printf( "Hexadecimal  : %p\n",&age ); // Hexadecimal Value has displayed.
    printf( "Unsigned int : %u\n",&age ); // Unsigned int.

    printf( "\n" );

    printf( "Unsigned int [Pointer] : %u\n",ptr ); // only ptr, not *ptr.
    printf( "Unsigned int [Pointer Address] : %u\n",&ptr );

    printf( "\n" );

    printf( "Age : %d\n",age );
    printf( "*ptr : %d\n",*ptr ); // Hexadecimal Value has displayed.
    printf( "*( &age ): %d\n",*( &age ) );

    // *ptr - Value at address. *( &age ) - Value of address and address of age = *ptr = 22

/*
    // Declaring Pointers
    int *ptr; // int age = 22; 
    char *ptr; // char star = '*';
    float *ptr; // float price = 100.00;

    // Format Specifier
    printf( "%p", &age );
    printf( "%p", ptr );
    printf( "%p", &ptr );
    // deta type %p because int *ptr is stored memory address, not memory.
    // %p - Hexadecimal Value
    // %u with type casting can make decimal number.
*/
    return 0;
}

