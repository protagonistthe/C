#include<stdio.h>
int main()
{
    int i=1;
    long sum =0;
    while(i<11)
    {
        sum =sum +i;
        i++;
    }
    printf("the sum of first 10 natural is %ld" ,  sum);
    return 0; 
}