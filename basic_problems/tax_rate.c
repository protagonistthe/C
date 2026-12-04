#include<stdio.h>
int main()
{
    float income;
    printf("Enter your income in lakhs : ");
    scanf("%f", &income);
    if(income<2.5)
        printf("No tax");
    else if (income<5.0)
         printf("5%% tax");
    else if (income<10.0)
        printf("10%% tax");
    else
        printf("20\% tax");
    return 0; 
}