#include <stdio.h>
int main()
{
    int n,t,f,l,p=1,r;
    scanf("%d", &n);
    t=n;
    l=n%10;
    while(n>=10)
    {
        n=n/10;
        p=p*10;
    }
    f=n;
    r=l*p+(t%p-l)/10*10+f;
    printf("%d",r);
    return 0;
}