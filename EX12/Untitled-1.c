
#include <stdio.h>

#define MAX 10

int main()
{
    int n, i, j;
    int cost[MAX][MAX];
    int visited[MAX] = {0};
    int minCost = 99999;
    int totalCost;
    int path[MAX], bestPath[MAX];

    printf("Enter number of cities: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    visited[0] = 1;
    path[0] = 0;

    int count = 1;

    while (count < n)
    {
        int min = 99999;
        int next = -1;

        for (i = 0; i < n; i++)
        {
            if (!visited[i] && cost[path[count - 1]][i] < min)
            {
                min = cost[path[count - 1]][i];
                next = i;
            }
        }

        if (next == -1)
            break;

        path[count] = next;
        visited[next] = 1;
        count++;
    }

    totalCost = 0;

    for (i = 0; i < n - 1; i++)
    {
        totalCost += cost[path[i]][path[i + 1]];
    }

    totalCost += cost[path[n - 1]][0];

    printf("\nTour: ");

    for (i = 0; i < n; i++)
    {
        printf("%d -> ", path[i]);
    }

    printf("0\n");
    printf("Total Cost = %d\n", totalCost);

    return 0;
}
