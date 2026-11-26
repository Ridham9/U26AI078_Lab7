#include<stdio.h>
void fib(int);
void main()
{
    int n;
    printf("Enter the value of n=");
    scanf("%d",&n);
    fib(n);
}
void fib(int n)
{
    int i,f1=0,f2=1,f;
    for(i=0;i<n;i++)
    {
        f=f1+f2;
        f1=f2;
        f2=f;
        printf("%d\t",f);
    }
}