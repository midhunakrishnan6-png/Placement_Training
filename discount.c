#include<stdio.h>
int main()
{
    float amt,dis,discount;
    printf("enter the shopping amount:");
    scanf("%f",&amt);
    if(amt<1000)
    printf("no discount");
    else if(amt>=1000 && amt<5000)
    dis=5;
    else if(amt>=5000 && amt<10000)
    dis=10;
    else
    dis=20;
    discount=amt*dis/100;
    printf("shopping amount%f\n",amt);
    printf("discount%f%%\n",dis);
    printf("Discount amount%f\n",discount);
    printf("Final amount%f\n",amt-discount);
}
