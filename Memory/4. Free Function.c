
#include <stdio.h>
#include <stdlib.h> // Needed for calloc() and free()

int main() {
    int *ptr;

    // 1. Create memory for 3 numbers (all start as 0)
    ptr = (int*) calloc(3, sizeof(int));

    // 2. Put our own numbers in place of 0
    ptr[0] = 10;
    ptr[1] = 20;
    ptr[2] = 30;

    // 3. Print the numbers on screen
    printf("First number: %d\n", ptr[0]);
    printf("Second number: %d\n", ptr[1]);
    printf("Third number: %d\n", ptr[2]);

    // 4. Clean up the memory when work is done
    free(ptr);

    return 0;
}

