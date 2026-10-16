#include<stdio.h>
int main()
{
    char s[100];
    int i,j,k,max=0,c,f;
    scanf("%s",s);
    for(i=0;s[i]!='\0';i++)
    {
        c=0;
        for(j=i;s[j]!='\0';j++)
        {
            f=0;
            for(k=i;k<j;k++)
            {
                if(s[k]==s[j])
                {
                    f=1;
                    break;
                }
            }
            if(f==1)
                break;
            c++;
        }
        if(c>max)
            max=c;
    }
    printf("%d",max);
    return 0;
}