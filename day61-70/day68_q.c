#include<stdio.h>
int main()
{
    int n,a[100],i,s=0,t;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
        s=s+a[i];
    }
    t=n*(n+1)/2;
    printf("%d",t-s);
    return 0;
}