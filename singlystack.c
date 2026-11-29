
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

void push();
void pop();
void display();

void main()
{
    int choice = 0;

    printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");

    while (choice != 4)
    {
        printf("\nEnter your choice:");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }
}

void push()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("\nEnter the element:");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("\nValue inserted\n");
}

void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("\nUnderflow\n");
    }
    else
    {
        temp = top;
        top = top->next;

        free(temp);

        printf("\nValue deleted\n");
    }
}

void display()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("\nEmpty stack\n");
    }
    else
    {
        printf("\nPrinting values\n");

        temp = top;

        while (temp != NULL)
        {
            printf("\n%d", temp->data);
            temp = temp->next;
        }
    }
}
