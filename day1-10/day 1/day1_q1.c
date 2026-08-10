//Write a program to input two numbers and display their sum.
#include <stdio.h>
int main()
{
    int x,y,sum;
    printf("enter number 1 : ");
    scanf("%d",&x);
    printf("\nenter number 2 : ");
    scanf("%d",&y);
    sum=x+y;
    printf("sum of %d and %d is %d",x,y,sum);
}