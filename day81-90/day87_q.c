#include<stdio.h>
#include<string.h>
enum roles
{
    ADMIN,USER,GUEST
};
int main()
{
    char s[20];
    scanf("%s",s);
    if(strcmp(s,"ADMIN")==0)
        printf("Welcome Admin!");
    else if(strcmp(s,"USER")==0)
        printf("Welcome User!");
    else if(strcmp(s,"GUEST")==0)
        printf("Welcome Guest!");
    return 0;
}