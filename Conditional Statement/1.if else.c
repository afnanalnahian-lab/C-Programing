// Ternary Operator- When we have to check a condition and based on that condition we have to assign a value to a variable then we can use ternary operator. It is a short form of if else statement. It is also called conditional operator. It takes three operands. The first operand is a condition, the second operand is the value assigned to the variable if the condition is true, and the third operand is the value assigned to the variable if the condition is false.
// Syntax: variable = (condition) ? true : false;

#include<stdio.h>

int main(){

    int age;

    printf("Age : \n", age);
    //fgets(&age, sizeof(age), stdin); // Sould not use fgets for reading integer, it is used for reading string. Use scanf instead.
    scanf("%d", &age);

    age >= 18 ? printf("Adult\n") : printf("NotAdult\n");

    // Problem 02
    int x = 2;

    printf("\n");
    if (x = 1) { // = indicates that we are assigning the value 1 to x, not checking if x is equal to 1. This will always evaluate to true, so the code block inside the if statement will always be executed. To check if x is equal to 1, we should use == instead of =.
        printf("One. [Not cheaking Equality that X = 2\n");
    } else {
        printf("Invalid\n");
    }

    return 0;
}