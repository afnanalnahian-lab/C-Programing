// Celsius and Farenhight.

#include<stdio.h>

int main()
{
    float c,f;
   
    printf("Enter the Farenhight number is:\n");
    scanf("%f",&f);

    c=(f-32)*5/9;
    
    printf("The Celcious number is %.2f\n",c);
    return 0;
}
