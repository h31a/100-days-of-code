#include<stdio.h>
int main()
{
    char s[100];
    int i,j=0;
    scanf("%[^\n]",s);
    for(i=0;s[i]!='\0';i++)
    {
        if(s[i]==' ')
            j=i+1;
    }
    for(i=0;i<j-1;i++)
    {
        if(i==0||s[i-1]==' ')
            printf("%c.",s[i]);
    }
    printf(" ");
    for(i=j;s[i]!='\0';i++)
    {
        printf("%c",s[i]);
    }
    return 0;
}