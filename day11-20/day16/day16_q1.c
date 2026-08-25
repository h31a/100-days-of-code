#include <stdio.h>
int main()
{
    int n,r=0,b=1;
    scanf("%d", &n);
    while(n>0)
    {
        r=r+(n%2)*b;
        n=n/2;
        b=b*10;
    }
    printf("%d",r);
    return 0;
}