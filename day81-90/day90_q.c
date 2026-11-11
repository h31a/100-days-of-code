#include<stdio.h>
#include<string.h>
enum Gender
{
    MALE,FEMALE,OTHER
};
struct person
{
    enum Gender g;
};
int main()
{
    struct person p;
    char s[20];
    scanf("%s",s);
    if(strcmp(s,"MALE")==0)
        p.g=MALE;
    else if(strcmp(s,"FEMALE")==0)
        p.g=FEMALE;
    else
        p.g=OTHER;

    switch(p.g)
    {
        case MALE:
            printf("Male");
            break;
        case FEMALE:
            printf("Female");
            break;
        case OTHER:
            printf("Other");
            break;
    }
    return 0;
}