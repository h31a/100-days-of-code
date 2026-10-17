#include<stdio.h>
int main()
{
    char s[100],t[100];
    int i,j,n=0,f=1;
    scanf("%s",s);
    scanf("%s",t);
    for(i=0;s[i]!='\0';i++)
        n++;
    for(i=0;t[i]!='\0';i++)
        n--;
    if(n!=0)
        f=0;
    else
    {
        for(i=0;s[i]!='\0';i++)
        {
            for(j=0;t[j]!='\0';j++)
            {
                if(s[i]==t[j])
                {
                    t[j]='*';
                    break;
                }
            }
            if(t[j]=='\0')
            {
                f=0;
                break;
            }
        }
    }
    if(f==1)
        printf("Anagram");
    else
        printf("Not Anagram");
    return 0;
}