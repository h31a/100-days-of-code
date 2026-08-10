//Write a program to input two numbers and display their sum, difference, product, and quotient.
#include <stdio.h>
int main()
{
    int x,y,sum,diff,prod,quo;
    printf("enter number 1 : ");
    scanf("%d",&x);
    printf("\nenter number 2 : ");
    scanf("%d",&y);
    sum=x+y;
    printf("\nsum of %d and %d is %d",x,y,sum);
    diff=x-y;
    printf("\ndiffrence of %d and %d is %d",x,y,diff);
    prod=x*y;
    printf("\nproduct of %d and %d is %d",x,y,prod);
    if(y!=0)
    {
        quo=x/y;
        printf("\nquotient of %d and %d and %d",x,y,quo);
    }
    else
    {
        printf("\ndenominator cant be 0");
    }
}