// Passing a string to a function in C

#include<stdio.h>
#include<string.h>

//Function Declaration
void printstring(char str[]);
void updatestring(char str1[], char str2[]);
int main()
{
    char myString1[]="Afnan AL Nahian";
    char myString2[]="-CEO";

    //Function Call
    printString(myString1);
    updateString(myString1,myString2);
    printString(myString1);

    return 0;

}
void printString(char str[]){
       printf("%s\n",str);
}

void updateString(char str1[],char str2[]){
       strcat(str1,str2);
}
