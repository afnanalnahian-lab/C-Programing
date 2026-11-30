/*
 * DOUBLE POINTER (POINTER TO POINTER) RULES:
 * 
 * WHAT IS IT?
 * - Single Pointer (*ptr): Stores the address of a normal variable.
 * - Double Pointer (**dptr): Stores the address of a single pointer.
 * 
 * HOW IT WORKS (THE CHAIN):
 *   var (Value: 10)  <---  *ptr (Address of var)  <---  **dptr (Address of ptr)
 * 
 * TRICKS & TIPS TO REMEMBER:
 * 1. Declaration: Use double star '**' -> int **dptr;
 * 2. Assignment: Use '&' of a single pointer -> dptr = &ptr;
 * 3. Accessing Value: 
 *    - dptr   = Address of single pointer (ptr)
 *    - *dptr  = Address of original variable (var)
 *    - **dptr = Actual value of original variable (10)
 * 
 * WHERE IS IT USED? (EXTERNAL USES):
 * 1. Changing a pointer's address inside another function (Call by Reference for pointers).
 * 2. Creating Dynamic 2D Arrays (Matrices) using malloc/calloc.
 * 3. Handling an array of strings (e.g., char *argv[] or char **argv).
 */

#include <stdio.h>

// Example Use Case: Changing where a pointer points from another function
void changePointer(int **dptr, int *newTarget) {
    *dptr = newTarget; // Changes 'ptr' in main() to point to 'b' instead of 'a'
}

int main() {
    int a = 10, b = 99;
    int *ptr = &a;      // Single pointer storing address of 'a'
    int **dptr = &ptr;  // Double pointer storing address of 'ptr'

    // Accessing value using double pointer
    printf("Value of a: %d\n", **dptr); // Output: 10

    // Modifying value using double pointer
    **dptr = 20; 
    printf("Updated a: %d\n", a);       // Output: 20

    // External Use: Passing '&ptr' to change the pointer itself
    changePointer(&ptr, &b); 
    printf("Now ptr points to: %d\n", *ptr); // Output: 99

    return 0;
}
Sent
Compose
Write a message
