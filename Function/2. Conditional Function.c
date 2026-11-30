#include<stdio.h>

// Function Decleration
void Indian();
void Pakistan();

int main(){ 

    char n = 0;
    printf("Enter I for India and P for Pakistan\n");
    scanf("%c", &n);
    
    //Condition
    if ( n == 'I'){
        Indian(); // Function Call
    } else if ( n == 'P'){
        Pakistan(); // Function Call
    }

    return 0;
}

// Function Defination
void Indian() {
    printf("Namashkar\n");
}
void Pakistan() {
    printf("Assamualikum\n");
}
  
    