#include <stdio.h>
int main()
{
    int n,t,d,i,f,s=0;
    scanf("%d", &n);
    t=n;
    while(n>0)
    {
        d=n%10;
        f=1;

        for(i=1;i<=d;i++)
        {
            f=f*i;
        }

        s=s+f;
        n=n/10;
    }
    if(t==s)
    {
        printf("Strong number");
    }
    else
    {
        printf("Not strong number");
    }
    return 0;
}