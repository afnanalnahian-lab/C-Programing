/* Infinite Loop - A loop that never ends is called infinite loop. Infinite loop can be created using for loop, while loop and do while loop. 
Infinite loop can be created using for loop without condition, while loop without condition and do while loop without condition. 
Infinite loop can also be created using break statement. Infinite loop can also be created using continue statement. Infinite loop can also be created using goto statement. 
Infinite loop can also be created using recursion. Infinite loop can also be created using function pointer. Infinite loop can also be created using signal handler. 
Infinite loop can also be created using thread. Infinite loop can also be created using process. Infinite loop can also be created using interrupt. 
Infinite loop can also be created using timer. Infinite loop can also be created using event. Infinite loop can also be created using callback function. 
Infinite loop can also be created using lambda function. Infinite loop can also be created using template function. 
Infinite loop can also be created using class member function. Infinite loop can also be created using virtual function. 
Infinite loop can also be created using pure virtual function. Infinite loop can also be created using abstract class. Infinite loop can also be created using interface class. 
Infinite loop can also be created using multiple inheritance. Infinite loop can also be created using virtual inheritance. 
Infinite loop can also be created using friend function. Infinite loop can also be created using operator overloading.*/

#include<stdio.h>

int main(){ 


// For loop without condition - Infinite loop
    for(int i = 0; ; i++){ 
        printf("%d \n", i);
    }
    
// While loop without condition - Infinite loop
    int j = 0;  
    while(1){ 
            printf("%d \n", j);
            j++;
        }

// Do while loop without condition - Infinite loop
    int k = 0;
    do{
        printf("%d \n", k);
        k++;    
    } while(1);  

// Infinite loop using break statement
    int l = 0;
    while(1){
        printf("%d \n", l);
        l++;
        if(l == 10){
            break; // Break the loop when l is equal to 10
        }
    }

// Infinite loop using continue statement
    int m = 0;  
    while(1){
        m++;
        if(m == 10){
            continue; // Continue the loop when m is equal to 10
        }
        printf("%d \n", m);
    }

// Infinite loop using recursion
    void infiniteLoop(){
        printf("Infinite Loop using Recursion\n");
        infiniteLoop(); // Call the function again
    }   

// Infinite loop using function pointer
    void (*funcPtr)() = infiniteLoop; // Function pointer   

    return 0;
}
