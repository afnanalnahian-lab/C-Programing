// Multiplication Table of a Number.

#include <stdio.h>

int main()
{
    int i,N,multi=1;
    printf("Number:\n");
    scanf("%d",&N);
    
    for(int i=1;i<=10;i++)
    {
        multi=N*i;
        printf("%d*%d=%d\n",i,N,multi);
    }

    return 0;
}
