#include<stdio.h>
void vow(char);
void main()
{
    char ch;
    printf("Enter the Character\n");
    scanf("%c",&ch);
    vow(ch);
}
void vow(char ch)
{
    switch(ch)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':printf("\nCharacter is a vowel");
        break;
        default:printf("\nIt is a consonant");
    }
}