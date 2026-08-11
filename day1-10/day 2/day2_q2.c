//Write a program to calculate the area and circumference of a circle given its radius.
#include <stdio.h>
int main()
{
    int r,r2,area,circ;
    printf("enter the radius : ");
    scanf("%d",&r);
    r2=r*r;
    area=3*r2;
    printf("area of the circle with radius = %d is %d",r,area);
    circ=6*r;
    printf("\ncircumference of the circle with radius = %d is %d",r,circ);
}