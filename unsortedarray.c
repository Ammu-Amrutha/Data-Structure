#include <stdio.h>

int main()
{
    int a[50], b[50], c[100];
    int m, n, i, j, temp;

    printf("\n Enter the size of first array:");
    scanf("%d", &m);

    printf("\n Enter the elements of first array:");
    for (i = 0; i < m; i++)
    {
        scanf("%d", &a[i]);
        c[i] = a[i];
    }

    printf("\n Enter the size of second array:");
    scanf("%d", &n);

    printf("\n Enter the elements of second array:");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
        c[m + i] = b[i];
    }

    for (i = 0; i < m + n; i++)
    {
        for (j = i + 1; j < m + n; j++)
        {
            if (c[i] > c[j])
            {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
            }
        }
    }

    printf("\n Merged sorted array:");
    for (i = 0; i < m + n; i++)
    {
        printf("\n %d", c[i]);
    }

    return 0;
}
