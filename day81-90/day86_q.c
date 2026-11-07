#include<stdio.h>
#include<string.h>
enum operation
{
    ADD,SUBTRACT,MULTIPLY
};
int main()
{
    char s[20];
    int a,b;
    scanf("%s%d%d",s,&a,&b);
    switch(strcmp(s,"ADD")==0?ADD:strcmp(s,"SUBTRACT")==0?SUBTRACT:MULTIPLY)
    {
        case ADD:
            printf("%d",a+b);
            break;
        case SUBTRACT:
            printf("%d",a-b);
            break;
        case MULTIPLY:
            printf("%d",a*b);
            break;
    }
    return 0;
}