#include<stdio.h>
int main()
{
    char s[20];
    int i;
    scanf("%s",s);
    for(i=0;i<2;i++)
    {
        printf("%c",s[i]);
    }
    printf("-Apr-");
    for(i=6;s[i]!='\0';i++)
    {
        printf("%c",s[i]);
    }
    return 0;
}