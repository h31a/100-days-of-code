#include<stdio.h>
int main()
{
    char s1[100],s2[100],t;
    int i,j,n=0,f=1;
    scanf("%s",s1);
    scanf("%s",s2);
    for(i=0;s1[i]!='\0';i++)
        n++;
    for(i=0;s2[i]!='\0';i++)
        n--;
    if(n!=0)
        f=0;
    else
    {
        for(i=0;s1[i]!='\0';i++)
        {
            for(j=0;s2[j]!='\0';j++)
            {
                if(s1[i]==s2[j])
                {
                    s2[j]='*';
                    break;
                }
            }
            if(s2[j]=='\0')
            {
                f=0;
                break;
            }
        }
    }
    if(f==1)
        printf("Anagrams");
    else
        printf("Not anagrams");
    return 0;
}