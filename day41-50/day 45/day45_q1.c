#include<stdio.h>
int main()
{
    char s[100],c;
    int i,count=0;
    scanf("%s",s);
    scanf(" %c",&c);
    for(i=0;s[i]!='\0';i++)
    {
        if(s[i]==c)
            count++;
    }
    printf("%d",count);
    return 0;
}