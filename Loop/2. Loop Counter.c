// Loop Counter can be float or even character. But it is always recommended to use integer as loop counter. Because, if we use float or character as loop counter, then it may lead to unexpected results. For example, if we use float as loop counter, then it may lead to infinite loop. If we use character as loop counter, then it may lead to unexpected results. So, it is always recommended to use integer as loop counter.

#include<stdio.h>

int main(){ 

    // Float as loop counter
    for(float i = 0; i < 10; i++){ // Loop Counter is float
        printf("%f \n", i);
    }
    // Character as loop counter
    for(char i = 'a'; i < 'z'; i++){ // Loop Counter is character
        printf("%c ", i);
        printf("ASCII Value of Character %c: %d\n", i, i); // Print ASCII value of character
    }   
    // Integer as loop counter
    for(int i = 0; i < 10; i++){ // Loop Counter is integer
        printf("%d \n", i);
    } 
     

    return 0;
}