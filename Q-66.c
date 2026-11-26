#include<stdio.h>
int fact_rec(int);
void main()
{
    int n,r,result;
    printf("Enter the value of n and r");
    scanf("%d%d",&n,&r);
    if(n>=r)
    {
        result=fact_rec(n)/(fact_rec(r)*fact_rec(n-r));
        printf("%d",result);
    }
    else
    printf("ERROR");
}
int fact_rec(int n)
{
    if(n==0||n==1)
    {
        return 1;
    }
    else
    {
        return n*fact_rec(n-1);
    }
}