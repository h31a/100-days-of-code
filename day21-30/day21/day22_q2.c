#include <stdio.h>
int main()
{
    int n,i;
    float s=0;
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        if(i==1)
        {
            s=s+1;
        }
        else
        {
            s=s+(float)(2*i-1)/(2*i);
        }
    }
    printf("Approximate sum: %.1f",s);
    return 0;
}