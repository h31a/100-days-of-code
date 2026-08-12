//Write a program to convert temperature from Celsius to Fahrenheit.
#include <stdio.h>
int main()
{
    int cel,far;
    printf("enter the temperature in celcius : ");
    scanf("%d",&cel);
    far=(cel*9/5)+32;
    printf("%d celcius to farenheit is %d",cel,far);
}