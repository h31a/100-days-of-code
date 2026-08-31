#include <stdio.h>
int main()
{
    int n,i;
    float s=1;
    scanf("%d", &n);
    for(i=2;i<=n;i++)
    {
        s=s+(float)(2*i-1)/(2*i);
    }
    printf("Approximate sum: %.1f",s);
    return 0;
}