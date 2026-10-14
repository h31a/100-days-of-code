#include<stdio.h>
int main()
{
    int n,a[100],i,s,max;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    s=a[0];
    max=a[0];
    for(i=1;i<n;i++)
    {
        if(s+a[i]>a[i])
            s=s+a[i];
        else
            s=a[i];
        if(s>max)
            max=s;
    }
    printf("%d",max);
    return 0;
}