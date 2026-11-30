// Sum of Natural Numbers up to N.

#include<stdio.h>

int main()
{
    int i=1,sum=0,N;
    printf("Enter Number:\n");
    scanf("%d",&N);
    
    while(i<=N)
    {
        sum=sum+i;
        i++;
    }
    printf("Sum of Numbers:%d\n",sum);
    return 0;
}
