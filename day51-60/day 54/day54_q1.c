#include<stdio.h>
int main()
{
    int n,x,i,l,r,f=-1;
    scanf("%d",&n);
    for(x=1;x<=n;x++)
    {
        l=0;
        r=0;
        for(i=1;i<=x;i++)
        {
            l=l+i;
        }
        for(i=x;i<=n;i++)
        {
            r=r+i;
        }
        if(l==r)
        {
            f=x;
            break;
        }
    }
    printf("%d",f);
    return 0;
}
