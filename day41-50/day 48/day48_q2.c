#include<stdio.h>
int main()
{
    char s[100],t;
    int i,j=0;
    scanf("%[^\n]",s);
    for(i=0;;i++)
    {
        if(s[i]!=' '&&s[i]!='\0')
        {
            j++;
        }
        else
        {
            int k=i-j,l=i-1;
            while(k<l)
            {
                t=s[k];
                s[k]=s[l];
                s[l]=t;
                k++;
                l--;
            }
            j=0;
        }
        if(s[i]=='\0')
            break;
    }
    printf("%s",s);
    return 0;
}