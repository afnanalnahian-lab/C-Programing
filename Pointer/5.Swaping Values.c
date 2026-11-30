// Swaping Values
/*
// Call by Value
#include <stdio.h>

int swapValue(int a, int b) { 
    int temp = a;
    a = b;
    b = temp;

    printf( "a : %d\n", a );  
    printf( "b : %d\n", b ); 
}

int main() {
    int x = 10, y = 20;  
    
    printf( "x : %d\n", x );  
    printf( "y : %d\n", y );

    swapValue(x, y);  
 
    return 0;
}
*/
// Call by Reference
#include <stdio.h>

int swapValue(int *a, int *b) { 
    int temp = *a;
    *a = *b;
    *b = temp;

}

int main() {
    int x = 10, y = 20;  
    
    swapValue(&x, &y); 

    printf( "x : %d\n", x );  
    printf( "y : %d\n", y );
 
    return 0;
}