// This program demonstrates Arithmatic operations in C. It also highlights the importance of defining variables before using them.

#include<stdio.h>
#include<math.h>

int main(){

    /* int a = 10, b = 20; // Single variable on the LHS and multiple variables on the RHS. This is allowed in C.
    // b + a = int c [Invalid]; Correct- int c = b + a; // This line is correct because 'c' is defined before using it in the expression.
    int x, y = a * b; // This line is commented out because 'a' and 'b' are not defined before this line, which would cause a compilation error.

    printf("%d %d \n", x, y); 
    printf("\n"); */

    //power (x,y) for x to the power y
    int power = 1;
    int x = 2; 
    int y = 3; 
    for(int i = 0; i < y; i++){
        power = power * x;
    }
    printf("Power of %d to the power %d is %d\n", x, y, power);

    printf("\n");
    power = pow(2, 3); // Using the pow function from math.h to calculate power. Add header file #include<math.h> at the top of the program to use this function.}
    printf("Power of %d to the power %d is %d\n", x, y, power);   

    // Invalid code: power = x ^ y; Output: Compilation error // This line is commented out because the '^' operator is not used for exponentiation in C. It is a bitwise XOR operator. Use the pow() function instead.
    // Reminder use only integer values // 16 % 10 = 6 but 16.5 % 10.5 = 6.0 [Invalid Compilation Error] // This line is commented out because the modulus operator '%' is only defined for integer values in C. Using it with floating-point numbers would cause a compilation error.
    
    return 0;
}