#include<stdio.h>
int main()
{
    FILE *fp;
    char s[200];
    fp=fopen("data.txt","a");
    if(fp==NULL)
    {
        printf("File not opened");
        return 0;
    }
    scanf(" %[^\n]",s);
    fprintf(fp,"\n%s",s);
    fclose(fp);
    printf("File updated successfully with appended text.");
    return 0;
}