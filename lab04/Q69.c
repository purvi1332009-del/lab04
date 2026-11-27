#include <stdio.h>

struct book
{
    int id;
    char name[50];
    float price;
};

void read(struct book *);
void display(struct book *);

int main()
{
    struct book b;

    read(&b);
    display(&b);

    return 0;
}

void read(struct book *b)
{
    printf("Enter book ID: ");
    scanf("%d", &b->id);

    printf("Enter book name: ");
    scanf(" %[^\n]", b->name);

    printf("Enter price: ");
    scanf("%f", &b->price);
}

void display(struct book *b)
{
    printf("\nBook ID = %d", b->id);
    printf("\nBook Name = %s", b->name);
    printf("\nBook Price = %.2f", b->price);
}