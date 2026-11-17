#include<stdio.h>
struct Student
{
    char name[50];
    int roll,marks;
};
struct Student topper(struct Student s[],int n)
{
    int i,max=0;
    for(i=1;i<n;i++)
    {
        if(s[i].marks>s[max].marks)
            max=i;
    }
    return s[max];
}
int main()
{
    struct Student s[100],t;
    int n,i;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%s%d%d",s[i].name,&s[i].roll,&s[i].marks);
    }
    t=topper(s,n);
    printf("Top Student: %s | Roll: %d | Marks: %d",t.name,t.roll,t.marks);
    return 0;
}