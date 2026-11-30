#include <stdio.h>

// Function declaration: Takes 2 numbers and 3 memory addresses (pointers)
void doWork(int a, int b, int *sum, int *prod, float *avg);

int main() {
    int a, b;
    int sum, prod;
    float avg; // Using float to get exact decimal average

    // Taking input from the user (Extension)
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Passing values of a, b and memory addresses (&) of sum, prod, avg
    doWork(a, b, &sum, &prod, &avg);

    // Printing the final updated results
    printf("sum = %d, prod = %d, avg = %.2f\n", sum, prod, avg);

    return 0;
}

// Function definition: Updates values directly using pointers (*)
void doWork(int a, int b, int *sum, int *prod, float *avg) {
    *sum = a + b;            // Store addition at sum's address
    *prod = a * b;           // Store multiplication at prod's address
    *avg = (a + b) / 2.0;    // Divide by 2.0 to keep decimal values
}