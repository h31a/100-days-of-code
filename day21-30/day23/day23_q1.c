#include <stdio.h>
int main()
{
    int n,i;
    float s=0;
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        s=s+(float)(2*i)/(4*i-1);
    }
    printf("Approximate sum: %.2f",s);
    return 0;
}