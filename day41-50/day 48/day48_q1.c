#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100],s2[100],s3[200];
    int i,j,n=0,f=0;
    scanf("%s",s1);
    scanf("%s",s2);
    for(i=0;s1[i]!='\0';i++)
        n++;
    for(i=0;s2[i]!='\0';i++)
        n--;
    if(n==0)
    {
        strcpy(s3,s1);
        strcat(s3,s1);
        for(i=0;s3[i]!='\0';i++)
        {
            for(j=0;s2[j]!='\0';j++)
            {
                if(s3[i+j]!=s2[j])
                    break;
            }
            if(s2[j]=='\0')
            {
                f=1;
                break;
            }
        }
    }
    if(f==1)
        printf("Rotation");
    else
        printf("Not rotation");
    return 0;
}