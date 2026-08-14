//Write a program to calculate simple and compound interest for given principal, rate, and time.
#include <stdio.h>
#include <math.h>
int main()
{
    int p,r,t,si,a,ci;
    printf("enter the principle amount : ");
    scanf("%d",&p);
    printf("enter the rate of interest : ");
    scanf("%d",&r);
    printf("enter the time in years : ");
    scanf("%d",&t);
    si=p*r*t/100;
    a=p*pow((1+r/100),t);
    ci=a-p;
    printf("\nsimple interest : %d",si);
    printf("\ncompound interest : %d",ci);
}