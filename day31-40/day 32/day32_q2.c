#include <stdio.h>
int main()
{
    int n,d,i,c,max=0,r=0;
    scanf("%d", &n);
    for(i=0;i<=9;i++)
    {
        c=0;
        while(n>0)
        {
            d=n%10;
            if(d==i)
            {
                c++;
            }
            n=n/10;
        }
        if(c>max)
        {
            max=c;
            r=i;
        }
    }
    printf("%d",r);
    return 0;
}