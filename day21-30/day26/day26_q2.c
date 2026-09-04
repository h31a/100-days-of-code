#include <stdio.h>
int main()
{
    int i,j,n=1;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=n;j++)
        {
            printf("*\n");
        }
        printf("\n");
        if(i==1)
        {
            n=4;
        }
        else if(i==2)
        {
            n=5;
        }
        else if(i==3)
        {
            n=3;
        }
        else
        {
            n=1;
        }
    }
    return 0;
}