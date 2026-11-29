#include <stdio.h>

void merge();

int a[50], b[50], c[100];
int m, n;

void main()
{
    int i;

    printf("\n Enter the size of first array:");
    scanf("%d", &m);

    printf("\n Enter the elements of first array:");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\n Enter the size of second array:");
    scanf("%d", &n);

    printf("\n Enter the elements of second array:");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    merge();

    printf("\n Merged sorted array:");
    for (i = 0; i < m + n; i++)
    {
        printf("\n%d", c[i]);
    }
}

void merge()
{
    int i = 0, j = 0, k = 0;

    while (i < m && j < n)
    {
        if (a[i] < b[j])
        {
            c[k] = a[i];
            i++;
        }
        else
        {
            c[k] = b[j];
            j++;
        }
        k++;
    }

    while (i < m)
    {
        c[k] = a[i];
        i++;
        k++;
    }

    while (j < n)
    {
        c[k] = b[j];
        j++;
        k++;
    }
}
