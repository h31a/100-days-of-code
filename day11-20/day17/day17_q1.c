#include <stdio.h>
int main()
{
    int n,t,d,s=0;
    scanf("%d", &n);
    t=n;
    while(n>0)
    {
        d=n%10;
        s=s+(d*d*d);
        n=n/10;
    }
    if(t==s)
    {
        printf("Armstrong");
    }
    else
    {
        printf("Not Armstrong");
    }
    return 0;
}