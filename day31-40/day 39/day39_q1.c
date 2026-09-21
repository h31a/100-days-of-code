#include <stdio.h>
int main()
{
    int r,c,i,j,a[100][100],f=1;
    scanf("%d%d", &r,&c);
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    if(r!=c)
    {
        f=0;
    }
    else
    {
        for(i=0;i<r;i++)
        {
            for(j=i+1;j<r;j++)
            {
                if(a[i][i]==a[j][j])
                {
                    f=0;
                    break;
                }
            }
        }
    }
    if(f==1)
    {
        printf("True");
    }
    else
    {
        printf("False");
    }
    return 0;
}