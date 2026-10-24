#include<stdio.h>
int main()
{
    FILE *fp;
    char s[100];
    fp=fopen("info.txt","r");
    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }
    while(fgets(s,100,fp)!=NULL)
    {
        printf("%s",s);
    }
    fclose(fp);
    return 0;
}