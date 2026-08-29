#include <stdio.h>
int main()
{
    int n,d,r=0,b=1;
    scanf("%d", &n);
    while(n>0)
    {
        d=n%10;
        if(d==0)
        {
            r=r+1*b;
        }
        else
        {
            r=r+0*b;
        }
        n=n/10;
        b=b*10;
    }
    printf("%0*d",4,r);
    return 0;
}