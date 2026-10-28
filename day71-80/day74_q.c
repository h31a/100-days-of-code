#include<stdio.h>
int main()
{
    FILE *fp1,*fp2;
    char s[100],d[100],ch;
    scanf("%s",s);
    scanf("%s",d);
    fp1=fopen(s,"r");
    if(fp1==NULL)
    {
        printf("Source file not found");
        return 0;
    }
    fp2=fopen(d,"w");
    if(fp2==NULL)
    {
        printf("Destination file not created");
        fclose(fp1);
        return 0;
    }
    while((ch=fgetc(fp1))!=EOF)
    {
        fputc(ch,fp2);
    }
    fclose(fp1);
    fclose(fp2);
    printf("File copied successfully to %s",d);
    return 0;
}