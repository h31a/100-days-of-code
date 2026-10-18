#include<stdio.h>
int main()
{
    int n,a[100],t,i,j,f=0;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&t);
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]+a[j]==t)
            {
                printf("%d %d",i,j);
                f=1;
                break;
            }
        }
        if(f==1)
            break;
    }
    if(f==0)
        printf("-1 -1");
    return 0;
}