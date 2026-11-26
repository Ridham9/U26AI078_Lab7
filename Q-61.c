#include<stdio.h>
void palin(int );
void main()
{
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    palin(num);
}
void palin(int num)
{
    int q,sum=0,tamp;
    tamp=num;
    while(num!=0)
    {
        q=num%10;
        sum=sum*10+q;
        num=num/10;
    }
    if(sum==tamp)
    {
        printf("The number is Palindrome");
    }
    else
    {
        printf("The number is not Palindrome");
    }
}