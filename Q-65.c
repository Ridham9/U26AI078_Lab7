#include<stdio.h>
int prime(int);
void main()
{
    int n;
    printf("Enter the number");
    scanf("%d",&n);
    int p=prime(n);
    if(p==0)
    printf("%d is not prime",n);
    else
    printf("%d is prime",n);
}
int prime(int n)
{
    int i;
    if(n>=1)
    {
    for(i=2;i<=n/2;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
        else
        {
            return 1;
        }

    }
}}