// To write all the odd numbers from 1 to N in a file.

#include<stdio.h>

int main()
{
    FILE *fptr;
    fptr = fopen ("Odd Number","w");
    
    int n;

    printf ("Enter Number : \n");
    scanf ("%d", &n);

    for ( int i = 0; i <= n; i++ ){
        if ( i % 2 != 0 ){
            fprintf ( fptr, "%d\n", i );
        }
    }

    fclose(fptr);

    return 0;
}