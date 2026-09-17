#include <stdio.h>
int main()
{
    int n,i,a[100],max,s;
    scanf("%d", &n);
    for(i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    if(a[0]>a[1])
    {
        max=a[0];
        s=a[1];
    }
    else
    {
        max=a[1];
        s=a[0];
    }
    for(i=2;i<n;i++)
    {
        if(a[i]>max)
        {
            s=max;
            max=a[i];
        }
        else if(a[i]>s && a[i]!=max)
        {
            s=a[i];
        }
    }
    printf("%d",s);
    return 0;
}