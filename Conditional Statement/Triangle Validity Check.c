// Triangle Validity Check.

#include<stdio.h>

int main()
{
    int a,b,c;
    
    printf("Enter Your Anhels:\n");
    scanf("%d %d %d",&a,&b,&c);
    
    //Ekhane == deya lagbe.
    if(a+b+c==180)
    {
        printf("The Triangle is Valid");
    }
    else
    {
        printf("The Triangle is Invalid");
    }
}
