#include <stdio.h>
#include <stdlib.h>

void push();
void pop();
void display();

int stack[50], n;
int top = -1;

void main()
{
    int choice = 0;

    printf("\n Enter the size of the array:");
    scanf("%d", &n);

    printf("\n1. Push\n2. Pop\n3. Display\n4. Exit\n");

    while (choice != 4)
    {
        printf("\n Enter your choice:");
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
                printf("\n Invalid choice");
        }
    }
}

void push()
{
    int item;

    if (top == n - 1)
    {
        printf("\n Overflow\n");
        return;
    }

    printf("\n Enter the element:");
    scanf("%d", &item);

    top = top + 1;
    stack[top] = item;

    printf("\n Value inserted\n");
}

void pop()
{
    int item;

    if (top == -1)
    {
        printf("\n Underflow\n");
        return;
    }
    else
    {
        item = stack[top];
        top = top - 1;

        printf("\n Value deleted\n");
    }
}

void display()
{
    int i;

    if (top == -1)
    {
        printf("\n Empty stack\n");
    }
    else
    {
        printf("\n Printing value\n");

        for (i = top; i >= 0; i--)
        {
            printf("\n %d", stack[i]);
        }
    }
}
