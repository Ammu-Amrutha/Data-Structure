
#include <stdio.h>
#include <stdlib.h>

int queue[5], front = -1, rear = -1, n;

void enqueue();
void dequeue();
void display();
void search();

int main()
{
    int choice = 0;

    printf("\nEnter the size of the queue:");
    scanf("%d", &n);

    printf("\n1. Enqueue\n2. Dequeue\n3. Display\n4. Search\n5. Exit\n");

    while (choice != 5)
    {
        printf("\nEnter your choice:");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                search();
                break;

            case 5:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }

    return 0;
}

void enqueue()
{
    int value;

    if ((rear + 1) % n == front)
    {
        printf("\nQueue overflow\n");
    }
    else
    {
        printf("\nEnter the value:");
        scanf("%d", &value);

        if (front == -1)
        {
            front = 0;
        }

        rear = (rear + 1) % n;
        queue[rear] = value;

        printf("\nValue inserted\n");
    }
}

void dequeue()
{
    if (front == -1)
    {
        printf("\nQueue underflow\n");
    }
    else
    {
        printf("\nDeleted element: %d", queue[front]);

        if (front == rear)
        {
            front = rear = -1;
        }
        else
        {
            front = (front + 1) % n;
        }
    }
}

void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is empty\n");
    }
    else
    {
        printf("\nQueue elements:\n");

        i = front;

        while (1)
        {
            printf("%d\n", queue[i]);

            if (i == rear)
            {
                break;
            }

            i = (i + 1) % n;
        }
    }
}

void search()
{
    int value, i, found = 0;

    if (front == -1)
    {
        printf("\nQueue is empty\n");
        return;
    }

    printf("\nEnter the element to search:");
    scanf("%d", &value);

    i = front;

    while (1)
    {
        if (queue[i] == value)
        {
            found = 1;
            break;
        }

        if (i == rear)
        {
            break;
        }

        i = (i + 1) % n;
    }

    if (found == 1)
    {
        printf("\nElement found\n");
    }
    else
    {
        printf("\nElement not found\n");
    }
}
