
#include <stdio.h>

#define INFINITY 9999
#define MAX 10

void dijkstra(int G[MAX][MAX], int n, int startnode)
{
    int cost[MAX][MAX], distance[MAX], pred[MAX];
    int visited[MAX], count, mindistance, nextnode;
    int i, j;

    
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            if(G[i][j] == 0)
                cost[i][j] = INFINITY;
            else
                cost[i][j] = G[i][j];

    
    for(i = 0; i < n; i++)
    {
        distance[i] = cost[startnode][i];
        pred[i] = startnode;
        visited[i] = 0;
    }

    distance[startnode] = 0;
    visited[startnode] = 1;
    count = 1;

    while(count < n)
    {
        mindistance = INFINITY;

      
        for(i = 0; i < n; i++)
            if(distance[i] < mindistance && !visited[i])
            {
                mindistance = distance[i];
                nextnode = i;
            }

        if(mindistance == INFINITY)
            break;

        visited[nextnode] = 1;
        count++;

      
        for(i = 0; i < n; i++)
            if(!visited[i])
                if(mindistance + cost[nextnode][i] < distance[i])
                {
                    distance[i] = mindistance + cost[nextnode][i];
                    pred[i] = nextnode;
                }
    }

    
    for(i = 0; i < n; i++)
        if(i != startnode)
        {
            printf("\nDistance of node %d = %d", i, distance[i]);

            printf("\nPath = %d", i);
            j = i;

            if(distance[i] != INFINITY)
            {
                do
                {
                    j = pred[j];
                    printf(" <- %d", j);
                } while(j != startnode);
            }
            else
                printf(" (No path)");
        }
}

int main()
{
    int G[MAX][MAX], i, j, n, u;

    printf("Enter no. of vertices: ");
    scanf("%d", &n);

    printf("\nEnter the adjacency matrix:\n");

    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &G[i][j]);

    printf("\nEnter the starting node: ");
    scanf("%d", &u);

    if(n < 1 || n > MAX || u < 0 || u >= n)
    {
        printf("Invalid input");
        return 1;
    }

    dijkstra(G, n, u);

    return 0;
}
