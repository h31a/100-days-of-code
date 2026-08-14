//Write a program to input time in seconds and convert it to hours:minutes:seconds format.
#include <stdio.h>
int main()
{
    int x,hour,min,sec;
    printf("enter the number in seconds : ");
    scanf("%d",&x);
    hour=x/3600;
    min=(x%3600)/60;
    sec=x%60;
    printf("time is %d:%d:%d",hour,min,sec);
}