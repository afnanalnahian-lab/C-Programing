
#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Hello World","w");
    
// Write to a file
    
    fprintf(fptr, "%c", 'M'); // It can replace first word.
    fprintf(fptr, "%c", 'a');
    fprintf(fptr, "%c", 'n');
    fprintf(fptr, "%c", 'g');
    fprintf(fptr, "%c", 'o');

    fclose(fptr);

    return 0;
}