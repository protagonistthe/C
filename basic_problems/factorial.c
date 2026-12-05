#include<stdio.h>
int main()
{
    int num;
    long long fac =1;
    printf("Enter a number ");
    scanf("%d", &num);
    int i=1;
    do
    {
        fac*=i;
        i++;
    } while(i<=num);
    printf("Factorial of %d is %lld", num, fac);
    return 0; 
}