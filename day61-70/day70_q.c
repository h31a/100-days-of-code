#include<stdio.h>
int main()
{
    char s[200];
    int i;
    scanf("%[^\n]",s);
    for(i=0;s[i]!='\0';i++)
    {
        if(i==0||s[i-1]==' ')
        {
            if(s[i]>='a'&&s[i]<='z')
                s[i]=s[i]-32;
        }
    }
    printf("%s",s);
    return 0;
}