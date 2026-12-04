#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter marks in 3 subjects :");
    scanf("%d %d %d",&a ,&b, &c);
    float per = (a+b+c)/3;
    if(per>=40.0 && a>=33 && b>=33 && c>=33)
        printf("Pass");
    else
        printf("Fail");
    return 0; 
}