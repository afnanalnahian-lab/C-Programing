// Reading from file
// fscanf( fptr, "%c", &ch );

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Hello World","w+");
    
    int ch;
    fscanf(fptr, "%c", &ch);
    printf( "Character : %c", ch); // Print one character. Output - A

    fclose(fptr);

    return 0;
}