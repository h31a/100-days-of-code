#include<stdio.h>
int main()
{
    char s[100];
    int i,j,f=0;
    scanf("%s",s);
    for(i=0;s[i]!='\0';i++)
    {
        for(j=i+1;s[j]!='\0';j++)
        {
            if(s[i]==s[j]&&s[i]>='a'&&s[i]<='z')
            {
                printf("%c",s[i]);
                f=1;
                break;
            }
        }
        if(f==1)
            break;
    }
    if(f==0)
        printf("No repeating character");
    return 0;
}
