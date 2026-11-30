

#include<stdio.h>

int main(){ 

    //Rational Operators
    printf("Value 4 == 4 : %d\n", 4 == 4); // 1 (true)
    printf("Value 4 == 5 : %d\n", 4 == 5); // 0 (false)
    printf("Value 4 != 5 : %d\n", 4 != 5); // 1 (true)
    printf("Value 4 != 4 : %d\n", 4 != 4); // 0 (false)    

    printf("Value 4 > 5 : %d\n",  4 > 5); // 0 (false)
    printf("Value 4 < 5 : %d\n",  4 < 5); // 1 (true)
    printf("Value 4 >= 5 : %d\n",  4 >= 5); // 0 (false)
    printf("Value 4 <= 5 : %d\n",  4 <= 5); // 1 (true)    
printf("\n");
    // Logical Operators
    // AND Operators - if both conditions are true, then the result will be true. Otherwise, the result will be false.
    printf("Value 1 == 1 && 1 < 2 : %d\n",  1 == 1 && 1 < 2); // 1 (true)   
    printf("Value 1 == 1 && 1 > 2 : %d\n",  1 == 1 && 1 > 2); // 0 (false)
printf("\n");
    // OR Operators - if any one condition is true, then the result will be true.
    printf("Value 1 == 1 || 1 > 2 : %d\n",  1 == 1 || 1 > 2); // 1 (true)
    printf("Value 1 == 0 || 1 > 2 : %d\n",  1 == 0 || 1 > 2); // 0 (false) 
printf("\n");
    // NOT Operators - if the condition is true, then the result will be false. If the condition is false, then the result will be true.
    printf("Value !(1 == 1) : %d\n",  !(1 == 1)); // 0 (false)
    printf("Value !(1 == 0) : %d\n",  !(1 == 0)); // 1 (true)  

    // Operators Precedence- Arithmetic Operators[+,-,*,/] > Relational Operators[<, >, <=, >=] > Logical Operators[&&, ||, !] > Assignment Operators[=, +=, -=, *=, /=]
printf("\n");
    // Assignment Operators
    int a = 10; // Assignment operator  
    printf("Value of a : %d\n", a % 2 == 0); // 1 (true)
    return 0;
}