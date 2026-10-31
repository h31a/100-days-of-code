#include<stdio.h>
int main()
{
    FILE *fp;
    int n,s=0,c=0;
    float avg;
    fp=fopen("numbers.txt","r");
    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }
    while(fscanf(fp,"%d",&n)==1)
    {
        s=s+n;
        c++;
    }
    if(c>0)
    {
        avg=(float)s/c;
        printf("Sum = %d\n",s);
        printf("Average = %.2f",avg);
    }
    fclose(fp);
    return 0;
}