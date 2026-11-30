// Read 5 Integer from the file

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Hello World","r");
    
    int n, ch;
    fscanf(fptr, "%d", &n);
    printf( "Number : %d\n", n); 
    fscanf(fptr, "%d", &n);
    printf( "Number : %d\n", n); 
    fscanf(fptr, "%d", &n);
    printf( "Number : %d\n", n); 
    fscanf(fptr, "%d", &n);
    printf( "Number : %d\n", n); 
    fscanf(fptr, "%d", &n);
    printf( "Number : %d\n", n); 
    fscanf(fptr, "%d", &n);
    printf( "Number : %d\n", n); 


    fscanf(fptr, "%d %s", &n, &ch);
    printf( "Number : %d and Character : %s", n, ch); 
    fclose(fptr);

    return 0;
}