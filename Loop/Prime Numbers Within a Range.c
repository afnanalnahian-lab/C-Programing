// Prime Numbers Within a Range.

#include <stdio.h>

int main() {
    int lower, upper, i, j, isPrime;

    printf("Enter lower limit: ");
    scanf("%d", &lower);
    printf("Enter upper limit: ");
    scanf("%d", &upper);

    printf("Prime numbers between %d and %d are:\n", lower, upper);

    for (i = lower; i <= upper; i++) {
        
        // 0 and 1 are not prime numbers
        if (i < 2) {
            continue;
        }

        isPrime = 1; // dhori eta prime

        // 'i' ke 'j' dara vag kore
        for (j = 2; j <= i / 2; j++) {
            if (i % j == 0) {
                isPrime = 0; // Number prime na
                break;       // Exit korbe inner loop theke
            }
        }

        // If isPrime is still 1, the number is prime
        if (isPrime == 1) {
            printf("%d ", i);
        }
    }

    printf("\n");
    return 0;
}
