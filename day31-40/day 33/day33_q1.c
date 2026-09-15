#include <stdio.h>
int main()
{
    int n,i,a[100],s,l=0,h,mid,f=0;
    scanf("%d", &n);
    for(i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    scanf("%d", &s);
    h=n-1;
    while(l<=h)
    {
        mid=(l+h)/2;

        if(a[mid]==s)
        {
            printf("Found at index %d",mid);
            f=1;
            break;
        }
        else if(a[mid]<s)
        {
            l=mid+1;
        }
        else
        {
            h=mid-1;
        }
    }
    if(f==0)
    {
        printf("-1");
    }
    return 0;
}