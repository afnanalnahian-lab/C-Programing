// Cost Price Selling.

#include<stdio.h>

int main()
{
    float total_sp, profit, cost_price;
    
    printf("Enter the Total Selling Price:\n");
    scanf("%f",&total_sp);
    printf("Enter the Profit:\n");
    scanf("%f",&profit);
    
    cost_price=total_sp-profit;
    
    printf("Total Cost Price is:%.2f\n",cost_price);
    printf("One Item Cost Price is:%.2f",cost_price/15.00);
    
    return 0;
}
