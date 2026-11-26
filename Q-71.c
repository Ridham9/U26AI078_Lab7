#include<stdio.h>
#include<stdlib.h>
void len(char ch[]);
void main()
{
    char ch[100];
    printf("Enter the line of text\n");
    gets(ch);
    puts(ch);
    len(ch);
}
void len(char ch[])
{
    int count=0,i=0;
    while(ch[i]!='\0')
    {
        count++;
        i++;
    }    
    printf("\nLength of the string=%d",count);
}