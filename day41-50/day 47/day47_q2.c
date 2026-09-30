#include<stdio.h>
int main()
{
    char s[100],w[100];
    int i,j=0,max=0,k=0;
    scanf("%[^\n]",s);
    for(i=0;;i++)
    {
        if(s[i]!=' '&&s[i]!='\0')
        {
            j++;
        }
        else
        {
            if(j>max)
            {
                max=j;
                k=i-j;
            }
            j=0;
        }
        if(s[i]=='\0')
            break;
    }
    for(i=0;i<max;i++)
    {
        w[i]=s[k+i];
    }
    w[i]='\0';
    printf("%s",w);
    return 0;
}