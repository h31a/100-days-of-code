
#include<stdio.h>
int main()
{
    FILE *fp;
    char name[50];
    int age;
    scanf("%s",name);
    scanf("%d",&age);
    fp=fopen("info.txt","w");
    if(fp==NULL)
    {
        printf("File not created");
        return 0;
    }
    fprintf(fp,"Name: %s, Age: %d",name,age);
    fclose(fp);
    printf("File created successfully! Data written to info.txt");
    return 0;
}