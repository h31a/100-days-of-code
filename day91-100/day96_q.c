#include<stdio.h>
struct Date
{
    int day,month,year;
};
struct Employee
{
    char name[50];
    int id;
    struct Date d;
};
int main()
{
    struct Employee e;
    scanf("%s%d%d%d%d",e.name,&e.id,&e.d.day,&e.d.month,&e.d.year);
    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%d",e.name,e.id,e.d.day,e.d.month,e.d.year);
    return 0;
}