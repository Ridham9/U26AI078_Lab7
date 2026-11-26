#include<stdio.h>
void checkoddeven(int a);
void main()
{
    int num;
    printf("Enter the number");
    scanf("%d",&num);
    checkoddeven(num);
}
void checkoddeven(int num)
{
    if(num%2==0)
    {
        printf("The number is Even");
    }
    else
    {
        printf("The number is odd");
    }
}