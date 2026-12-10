
#include <stdio.h>
void main()
{
    float cost,discount,reduced_cost;
    printf("Enter the amount: ");
    scanf("%f", &cost);
        if (cost<=1000)
        {
            printf("The cost is %f",cost);
        } 
        else if(cost<=5000) {
            discount=cost/10;
            reduced_cost=cost-discount;
            printf("The cost is %f",reduced_cost);
        }
        else{
            discount=cost/5;
            reduced_cost=cost-discount;
            printf("The cost is %f",reduced_cost);
        }
}
