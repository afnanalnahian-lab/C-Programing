// Large Three Numbers.

#include<stdio.h>

int main()
{
    int x,y,z;

    printf("Enter Your First Number:\n");
    scanf("%d",&x);
    printf("Enter Your Second Number:\n");
    scanf("%d",&y);
    printf("Enter Your Third Number:\n");
    scanf("%d",&z);

    if(x>y&&x>z)
    {
        printf("%d is Largest Number",x);
    }
    else if(y>z)
    {
        printf("%d is Largest Number",y);
    }
    else
    {
        printf("%d is Largest Number",z);
    }
}
