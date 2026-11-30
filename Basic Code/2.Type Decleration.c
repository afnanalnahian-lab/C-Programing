// This program is Type dcelaration in C programming language. It demonstrates how to declare and initialize variables of different types, perform basic arithmetic operations, and print the results using printf.
#include<stdio.h>

int main(){

    int a = 10;
    int b = a;
    int c = a + b;
    int d = a * b;

    int old_age = 30;
    int new_age = old_age + 5; 
    // new_age = old_age + Age; // This line is commented out because 'Age' is not defined, which would cause a compilation error.
    // int Age = 5; // This line is commented out because 'Age' is not defined, which would cause a compilation error.

    int x,y,z; // int x = y = z = 10; // Same time declaration and initialization of multiple variables is not allowed in C. You can declare them first and then assign values in a separate statement.
    x = y = z = 10; 

    printf("%d %d %d %d\n", a, b, c, d);
    printf("Old Age: %d, New Age: %d\n", old_age, new_age);
    printf("x: %d, y: %d, z: %d\n", x, y, z);
    return 0;
}