#include<stdio.h>
int main()
{
    int num;
    long long fac =1;
    printf("Enter a number");
    scanf("%d", &num);
    for(int i =1;i<=num;i++)
    {
        fac*=i;
    }
    printf("Factorial of %d is %lld", num, fac);
    return 0; 
}