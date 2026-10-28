#include<stdio.h>
int main()
{
    FILE *fp;
    char name[100],s[100];
    scanf("%s",name);
    fp=fopen(name,"r");
    if(fp==NULL)
    {
        printf("Error: File does not exist!");
        return 0;
    }
    printf("File opened successfully.\n");
    while(fgets(s,100,fp)!=NULL)
    {
        printf("%s",s);
    }
    fclose(fp);
    return 0;
}