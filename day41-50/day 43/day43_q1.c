#include<stdio.h>
int main()
{
    char s[100],t;
    int i,j=0;
    scanf("%s",s);
    while(s[j]!='\0')
    {
        j++;
    }
    for(i=0;i<j/2;i++)
    {
        t=s[i];
        s[i]=s[j-i-1];
        s[j-i-1]=t;
    }
    printf("%s",s);
    return 0;
}