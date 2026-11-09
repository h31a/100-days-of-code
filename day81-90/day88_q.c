#include<stdio.h>
enum colors
{
    RED,YELLOW,GREEN
};
int main()
{
    char *s[]={"RED","YELLOW","GREEN"};
    int i;
    for(i=0;i<3;i++)
    {
        printf("%s=%d\n",s[i],i);
    }
    return 0;
}