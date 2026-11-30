// Two numbers a and b, are written in a file.Write a progrm to replace them with their sum.

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Sum ","r"); // Read Mode
    
    int a;
    fscanf ( fptr, "%d", &a);
    int b;
    fscanf ( fptr, "%d", &b);

    fclose(fptr); // File Close;

    // Same file open second time
    fptr = fopen ("Sum","w"); // Write Mode
    fprintf ( fptr, "%d\n", a + b );

    fclose(fptr); // File Close;

    return 0;
}