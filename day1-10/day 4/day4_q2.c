//Write a program to find and display the sum of the first n natural numbers.
#include <stdio.h>
int main()
{
    int x,n,sum=0;
    printf("enter the number : ");
    scanf("%d",&n);
    x=n;
    while(n!=0)
    {
        sum=sum+n;
        n=n-1;
    }
    printf("\nsum of all natural numbers till %d is %d",x,sum);
}