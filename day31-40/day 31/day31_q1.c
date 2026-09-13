#include <stdio.h>
int main()
{
    int n,i,a[100],s,f=0;
    scanf("%d", &n);
    for(i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &s);
    for(i=0;i<n;i++)
    {
        if(a[i]==s)
        {
            printf("Found at index %d",i);
            f=1;
            break;
        }
    }
    if(f==0)
    {
        printf("-1");
    }
    return 0;
}