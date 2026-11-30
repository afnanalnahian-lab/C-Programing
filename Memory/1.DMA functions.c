
#include <stdio.h>
#include <stdlib.h> // Required for DMA functions

int main() {
    int *a, *b;

    // 1. malloc(): Allocates memory for 2 integers (starts with garbage values)
    a = (int*) malloc(2 * sizeof(int)); // maloc ( number * size )
    a = 10;
    a = 20;
    printf("malloc values: %d %d\n", a, a);
    // Why Typecasting ? malloc returns a generic void* pointer, so (int*) converts it to an integer.

    // 2. calloc(): Allocates memory for 2 integers (sets all values to 0). intializes with zero 0.
    b = (int*) calloc(2, sizeof(int));
    printf("calloc values: %d %d\n", b, b);

    // 3. realloc(): Resizes 'a' from 2 integers to 3 integers (keeps old data)
    a = (int*) realloc(a, 3 * sizeof(int));
    a = 30;
    printf("realloc values: %d %d %d\n", a, a, a);

    // 4. free(): Releases the used memory back to the computer
    free(a);
    free(b);
    printf("Memory freed successfully.\n");

    return 0;

}

