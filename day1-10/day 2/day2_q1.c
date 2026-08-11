//Write a program to calculate the area and perimeter of a rectangle given its length and breadth.
#include <stdio.h>
int main()
{
    int l,b,area,peri,lb;
    printf("enter the length : ");
    scanf("%d",&l);
    printf("\nenter the breadth : ");
    scanf("%d",&b);
    area=l*b;
    lb=l+b;
    printf("\narea of the triangle with length = %d and breadth = %d is %d",l,b,area);
    peri=2*lb;
    printf("\nperimeter of the triangle with length = %d and breadth = %d is %d",l,b,peri);
}