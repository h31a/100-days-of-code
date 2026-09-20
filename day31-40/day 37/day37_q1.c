#include <stdio.h>
int main()
{
    int r,c,i,j,a[100][100],s[100];
    scanf("%d%d", &r,&c);
    for(i=0;i<r;i++)
    {
        s[i]=0;
        for(j=0;j<c;j++)
        {
            scanf("%d", &a[i][j]);
            s[i]=s[i]+a[i][j];
        }
    }
    for(i=0;i<r;i++)
    {
        printf("%d ",s[i]);
    }
    return 0;
}