#include<stdio.h>
#include<string.h>
enum months
{
    JAN=1,FEB,MAR,APR,MAY,JUN,JUL,AUG,SEP,OCT,NOV,DEC
};
int main()
{
    char s[10];
    scanf("%s",s);
    if(strcmp(s,"JAN")==0||strcmp(s,"MAR")==0||strcmp(s,"MAY")==0||strcmp(s,"JUL")==0||strcmp(s,"AUG")==0||strcmp(s,"OCT")==0||strcmp(s,"DEC")==0)
        printf("31 days");
    else if(strcmp(s,"APR")==0||strcmp(s,"JUN")==0||strcmp(s,"SEP")==0||strcmp(s,"NOV")==0)
        printf("30 days");
    else if(strcmp(s,"FEB")==0)
        printf("28 or 29 days");
    return 0;
}