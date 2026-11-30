// EOF = NULL
// EOF show that file has ended

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Hello World","r");
    
    char ch;
    ch = fgetc(fptr);

    while ( ch != EOF ){
        printf("%c", ch);
        ch = fgetc(fptr);
    }
    printf("\n");

    fclose(fptr);

    return 0;
}