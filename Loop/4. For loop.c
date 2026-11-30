// For loop with multiple variables in C
// Break and continue statements can be used to control the flow of the loop.

#include<stdio.h>


int main(){ 

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);    

    for(int i=0, j=n; i<=n && j>=0; i++, j--){ // Condition for j indicates that This loop will run until either j becomes less than 0.
       printf("i: %d, j: %d\n", i, j);
    }

    printf("\n");
    // Break statement example
    for(int i=0; i<=n; i++){
        if(i==4){
            break; // Breaks the loop when i is equal to 5
        }
        printf("Break i: %d\n", i);
    }

    printf("\n");
    // Continue statement example
    for(int i=0; i<=n; i++){
        if(i==3){
            continue; // Skips the rest of the loop body when i is equal to 3
        }
        printf("Continue i: %d\n", i);
    }

    return 0;
}