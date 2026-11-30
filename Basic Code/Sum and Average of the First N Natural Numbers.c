// Sum and Average of the First N Natural Numbers.

#include <stdio.h>

int main()
{
    int i,N,sum=0;
    float ava;
    
    printf("Enter Positive Number:\n");
    scanf("%d",&N);
    
    for(i=1;i<=N;i++)
    {
        sum=sum+i;
    }
    
    printf("Sum is %d:\n",sum);
    printf("Avarage is %.2f\n",ava=sum/N);

    return 0;
}
