#include<Stdio.h>

int main(){ 

    int *ptr;
    int x; 
    
    ptr = &x;
    *ptr = 0;

    printf( " x = %d \n",x );
    printf( " *ptr = %d \n",*ptr );

    printf( "\n" );

    *ptr += 5;
    printf( " x = %d\n", x );
    printf( " *ptr = %d\n", *ptr ); 

    printf( "\n" );

    // When Output should be 5?
    // printf( "x = %d\n", (*ptr)++ ); Output - 5
    
    (*ptr)++; // (;) means line complete, so when line is completed then *ptr = 6. So, next output should become 6.
    printf( "x = %d\n", x );
    printf( "*ptr = %d\n", *ptr );

    return 0;
}

