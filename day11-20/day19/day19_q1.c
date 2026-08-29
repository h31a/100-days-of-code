#include <stdio.h>
int main()
{
    int a,b,i,l;
    scanf("%d%d", &a,&b);
    if(a>b)
    {
        l=a;
    }
    else
    {
        l=b;
    }
    for(i=l;i<=a*b;i++)
    {
        if(i%a==0 && i%b==0)
        {
            l=i;
            break;
        }
    }
    printf("%d",l);
    return 0;
}