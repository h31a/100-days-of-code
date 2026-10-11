#include<stdio.h>
int main()
{
    int n,a[100],k,i,j,s,max;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&k);
    max=-999999;
    for(i=0;i<=n-k;i++)
    {
        s=0;
        for(j=i;j<i+k;j++)
        {
            s=s+a[j];
        }
        if(s>max)
            max=s;
    }
    printf("%d",max);
    return 0;
}