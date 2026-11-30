
#include <stdio.h>
#include <stdlib.h> // Needed for malloc(), realloc(), and free()

int main() {
    int *ptr;

    // 1. Allocate memory for 2 numbers first
    ptr = (int*) malloc(2 * sizeof(int));

    // Put 2 numbers in the memory
    ptr[0] = 10;
    ptr[1] = 20;

    // 2. Resize the memory to hold 3 numbers using realloc()
    // Old values (10 and 20) will stay safe!
    ptr = (int*) realloc(ptr, 3 * sizeof(int));

    // Put the 3rd number in the newly added space
    ptr[2] = 30;

    // 3. Print all 3 numbers
    printf("First number: %d\n", ptr[0]);
    printf("Second number: %d\n", ptr[1]);
    printf("Third number: %d\n", ptr[2]);

    // 4. Clean up the memory from RAM
    free(ptr);

    return 0;
}

