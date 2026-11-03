#include<stdio.h>
enum traffic
{
    RED,YELLOW,GREEN
};
int main()
{
    char s[10];
    scanf("%s",s);
    if(s[0]=='R')
        printf("Stop");
    else if(s[0]=='Y')
        printf("Wait");
    else if(s[0]=='G')
        printf("Go");
    return 0;
}