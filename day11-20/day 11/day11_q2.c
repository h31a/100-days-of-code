#include <stdio.h>
int main()
{
    float c,s,p;
    scanf("%f%f", &c,&s);

    if(s>c)
    {
        p = ((s-c)/c)*100;
        printf("Profit %.0f%%",p);
    }
    else if(c>s)
    {
        p=((c-s)/c)*100;
        printf("Loss %.0f%%",p);
    }
    else
    {
        printf("No Profit No Loss");
    }

    return 0;
}