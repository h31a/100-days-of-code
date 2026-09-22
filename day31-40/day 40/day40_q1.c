#include <stdio.h>
int main()
{
    int r,c,i,j,a[100][100],k;
    scanf("%d%d", &r,&c);
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(k=0;k<r+c-1;k++)
    {
        if(k%2==0)
        {
            for(i=0;i<r;i++)
            {
                j=k-i;
                if(j>=0 && j<c)
                {
                    printf("%d ",a[i][j]);
                }
            }
        }
        else
        {
            for(j=0;j<c;j++)
            {
                i=k-j;
                if(i>=0 && i<r)
                {
                    printf("%d ",a[i][j]);
                }
            }
        }
    }
    return 0;
}