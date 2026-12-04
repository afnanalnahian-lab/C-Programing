// Scope of Variables

#include<stdio.h>

int globalVar = 15; //Global Variable - can be used in any function.

void sum(){
    int a = 10;
    //printf("b = %d",b); Error: b is not declared in this sum function.
    printf("a = %d",a); //Output 10 // Print only this function not main function
}

int main() {

    int b = 20; //Local Variable
    int a = 30; //Local variable

    printf("b = %d\n",b);
    //printf("a (sum) = %d",a); Output Error
    printf("a (main)= %d\n",a); // Output 30
    printf("a (main) + GlobalVar = %d\n",a + globalVar); //Output 45

    globalVar = globalVar + 15;
    printf("a (main) + GlobalVar = %d\n",a + globalVar);

    //Block Scope
    if(1){
        int c = a + b; //Block Scope
        printf("c = %d\n",c); //Output = 50
    }
    //printf("c = %d\n",c); Error, c has work ability in if statement.

    return 0;
}
