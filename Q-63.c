#include<stdio.h>
void exchange(int ,int );
void main()
{
    int a,b;
    printf("Enter the value of a\n");
    scanf("%d",&a);
    printf("Enter the value of b\n");
    scanf("%d",&b);
    exchange(a,b);
    
}
void exchange(int a,int b)
{
    int tamp;
    tamp=a;
    a=b;
    b=tamp;
    printf("After Swapping the value of a=%d",a);
    printf("\nAfter Swapping the value of b=%d",b);
}