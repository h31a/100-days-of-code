#include<stdio.h>
int main()
{
    int n,a[100],i,j,l,r,f=-1;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        l=0;
        r=0;
        for(j=0;j<i;j++)
        {
            l=l+a[j];
        }
        for(j=i+1;j<n;j++)
        {
            r=r+a[j];
        }
        if(l==r)
        {
            f=i;
            break;
        }
    }
    printf("%d",f);
    return 0;
}
