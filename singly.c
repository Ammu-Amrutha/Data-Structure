#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert();
void delete();
void display();

void main()
{
    int choice = 0;

    printf("\n1. Insert\n2. Delete\n3. Display\n4. Exit\n");

    while (choice != 4)
    {
        printf("\nEnter your choice:");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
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

void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("\nEnter the element:");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("\nValue inserted\n");
}

void delete()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("\nUnderflow\n");
    }
    else
    {
        temp = head;
        head = head->next;

        free(temp);

        printf("\nValue deleted\n");
    }
}

void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("\nEmpty list\n");
    }
    else
    {
        printf("\nPrinting values\n");

        temp = head;

        while (temp != NULL)
        {
            printf("\n%d", temp->data);
            temp = temp->next;
        }
    }
}
