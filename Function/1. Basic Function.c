// Function like TV remote, Remort buttons are like functions, they perform specific tasks when pressed. In programming, functions are blocks of code that perform specific tasks and can be reused throughout the program.

// Void Function- A void function is a function that does not return any value. It performs a specific task and then exits without returning any data to the caller. In C, void functions are defined using the 'void' keyword in the function declaration and definition. Syntex - 

// Function Declaration: A function declaration, also known as a function prototype, is a statement that informs the compiler about the function's name, return type, and parameters (if any) before its actual definition. It allows the compiler to check for correct usage of the function in the code.
// Function Definition: A function definition is the actual implementation of the function, where the code that performs the specific task is written. It includes the function's name, return type, parameters (if any), and the block of code that defines its behavior.
// Function Call: A function call is the process of invoking or executing a function in a program. When a function is called, the program's control is transferred to the function's code, and after the function completes its task, control returns to the point where the function was called.

// Function Parameters: Function parameters are variables that are defined in the function declaration and definition. They allow data to be passed into the function when it is called, enabling the function to work with different values each time it is invoked. Syntex - 
// Function Return Type: The return type of a function specifies the type of value that the function will return to the caller. It can be any valid data type, such as int, float, char, or void (if the function does not return any value).
// Function Scope: The scope of a function refers to the region of the program where the function is accessible and can be called. Functions can have local scope (accessible only within the function) or global scope (accessible throughout the program).
// Function Recursion: Function recursion is a programming technique where a function calls itself directly or indirectly to solve a problem. It allows for elegant solutions to problems that can be broken down into smaller, similar subproblems. However, care must be taken to ensure that the recursion has a base case to prevent infinite loops and stack overflow errors.
// Function Overloading: Function overloading is a feature in some programming languages (like C++) that allows multiple functions to have the same name but different parameter lists. The compiler determines which function to call based on the number and types of arguments passed during the function call. This enables more intuitive and flexible code design.


#include<stdio.h>

// Function Decleration
void printHello();
void printend();

int main(){ 

    printend(); // The function that is written first in main function that gets first execute.
    // Function Call
    printHello();

    return 0;
}

// Function Defination
void printHello() {
    for (int i = 0; i <= 4; i++){
        printf("I will become a Cybersecurity Specialist\n");
    }
}
void printend() {
    for (int i = 0; i <= 3; i++){
        printf("Goodbye Nahian\n");
    }
}
  
    