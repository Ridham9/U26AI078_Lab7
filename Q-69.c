#include<stdio.h>

struct book
{
    char name[50];
    char author[50];
    float price;
    int pages;
};

void read(struct book *b);
void display(struct book *b);

void main()
{
    struct book b;

    read(&b);
    display(&b);
}

void read(struct book *b)
{
    printf("Enter book name: ");
    scanf("%s",b->name);

    printf("Enter author name: ");
    scanf("%s",b->author);

    printf("Enter price: ");
    scanf("%f",&b->price);

    printf("Enter number of pages: ");
    scanf("%d",&b->pages);
}

void display(struct book *b)
{
    printf("\nBook Information\n");
    printf("Book Name: %s\n",b->name);
    printf("Author Name: %s\n",b->author);
    printf("Price: %.2f\n",b->price);
    printf("Pages: %d\n",b->pages);
}