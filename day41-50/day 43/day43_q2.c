#include<stdio.h>
int main()
{
    char s[100];
    int i,j=0,f=1;
    scanf("%s",s);
    while(s[j]!='\0')
    {
        j++;
    }
    for(i=0;i<j/2;i++)
    {
        if(s[i]!=s[j-i-1])
        {
            f=0;
            break;
        }
    }
    if(f==1)
        printf("Palindrome");
    else
        printf("Not palindrome");
    return 0;
}