#include<stdio.h>
int main()
{
    int n,a[100],b[100],i,j,p;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        p=1;
        for(j=0;j<n;j++)
        {
            if(i!=j)
                p=p*a[j];
        }
        b[i]=p;
    }
    printf("[");
    for(i=0;i<n;i++)
    {
        printf("%d",b[i]);
        if(i<n-1)
            printf(",");
    }
    printf("]");
    return 0;
}