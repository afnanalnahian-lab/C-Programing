
// Call by Value

#include <stdio.h>

int modifyValue(int x) { // If you can use void, it cannot return value. So, printf has no output.
    x = x * x;
    printf( "x : %d\n", x );  // No & of, x = 10 came from a. modifyValue(a);     
    return x; 
}

int main() {
    int a = 10;
    modifyValue(a);       
    
    printf( "a : %d\n", a );  // No & of, so output has no change a = 10. if &a output should become = 100.
    printf( "a : %d\n", modifyValue(a) ); 
    
    return 0;
}
/*
    //Call by Referance

    #include <stdio.h>

int modifyValue(int *x) { // If you can use void, it cannot return value. So, printf has no output.
    (*x) = (*x) * (*x);
    printf( "(*x) : %d\n", (*x) );  // No & of, x = 10 came from a. modifyValue(a);     
    return *x; 
}

int main() {
    int a = 10;
    modifyValue(&a); // When you call function it automatically give output.     
    
    printf( "a : %d\n", a );  // No & of, so output has no change a = 10. if &a output should become = 100.

    return 0;
}
*/   