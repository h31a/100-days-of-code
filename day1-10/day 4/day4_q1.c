//Write a program to swap two numbers without using a third variable.
#include <stdio.h>
int main()
{
    int a,b;
    printf("enter number 1 : ");
    scanf("%d",&a);
    printf("\nenter number 2 : ");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("the swapped numbers are %d and %d",a,b);
    return 0;
}