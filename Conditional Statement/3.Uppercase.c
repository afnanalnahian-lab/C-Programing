#include<stdio.h>

int main(){
    
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);

    switch(ch) {
        case 'a' ... 'z': 
            printf("Lowercase letter\n");
            break;
        case 'A' ... 'Z': 
            printf("Uppercase letter\n");
            
            break;
        } 
        
        default :
            printf("Invalid input\n");  
    }
    return 0;
}