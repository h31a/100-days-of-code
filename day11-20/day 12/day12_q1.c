#include <stdio.h>
int main()
{
    int d,f;
    scanf("%d", &d);
    if(d<=5)
    {
        f=d*2;
        printf("Fine ₹%d",f);
    }
    else if(d<=10)
    {
        f=10+(d-5)*4;
        printf("Fine ₹%d",f);
    }
    else if(d<=30)
    {
        f=30+(d-10)*6;
        printf("Fine ₹%d",f);
    }
    else
    {
        printf("Membership Cancelled");
    }
    return 0;
}