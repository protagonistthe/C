#include<stdio.h>
int main()
{
    int num;
    long long fac =1;
    printf("Enter a number ");
    scanf("%d", &num);
    int i=1;
    while(i<=num)
    {
        fac*=i;
        i++;
    }
    printf("Factorial of %d is %lld", num, fac);
    return 0; 
}