#include<stdio.h>
int main()
{
    int n,a[100],i,j,c,f=-1;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        c=0;
        for(j=0;j<n;j++)
        {
            if(a[i]==a[j])
                c++;
        }
        if(c>n/2)
        {
            f=a[i];
            break;
        }
    }
    printf("%d",f);
    return 0;
}