//Write a program to swap two numbers using a third variable.
#include <stdio.h>
int main()
{
    int x,y,z;
    printf("enter number 1 : ");
    scanf("%d",&x);
    printf("\nenter number 2 : ");
    scanf("%d",&y);
    z=y;
    y=x;
    x=z;
    printf("\ninterchanged number 1 = %d",x);
    printf("\ninterchanged number 2 = %d",y);
}