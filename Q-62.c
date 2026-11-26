#include<stdio.h>

int armstrong(int n)
{
    int rem, sum=0, temp=n;

    while(n>0)
    {
        rem=n%10;
        sum=sum+(rem*rem*rem);
        n=n/10;
    }

    if(sum==temp)
        return 1;
    else
        return 0;
}

void main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    if(armstrong(n))
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
}