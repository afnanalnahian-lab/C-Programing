// Read and Wright a char
// fputc - Writes a single character to the file. Syntax : fputc('A', fptr);
// fgetc - Reads a single character from the file. Syntax : char ch = fgetc(fptr);

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Hello World","w");
    
    // Write to a file
    fputc('A', fptr);
    fputc('p', fptr);
    fputc('p', fptr);
    fputc('l', fptr);
    fputc('e', fptr);


    /* Reed Mood
    printf("%c\n", fgetc(fptr) ); 
    printf("%c\n", fgetc(fptr) );
    printf("%c\n", fgetc(fptr) );
    printf("%c\n", fgetc(fptr) );
    printf("%c\n", fgetc(fptr) );
    */

    fclose(fptr);

    return 0;
}