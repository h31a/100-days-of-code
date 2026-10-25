#include<stdio.h>
int main()
{
    FILE *fp;
    char ch;
    int c=0,w=0,l=0,f=0;
    fp=fopen("sample.txt","r");
    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }
    while((ch=fgetc(fp))!=EOF)
    {
        c++;
        if(ch=='\n')
            l++;
        if(ch==' '||ch=='\n')
            f=0;
        else if(f==0)
        {
            w++;
            f=1;
        }
    }
    if(c>0)
        l++;
    printf("Characters: %d\n",c);
    printf("Words: %d\n",w);
    printf("Lines: %d",l);
    fclose(fp);
    return 0;
}