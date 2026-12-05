#include<stdio.h>
int main()
{
    int n;
    long sum =0;
    printf("enter the number :");
    scanf("%d", &n);
    for(int i=1; i<11; i++)
    {
        printf("%d * %d = %d\n", n, i, (n*i));
        sum = sum+(n*i);
    }
    printf("The sum is : %ld", sum);
    return 0; 
}