
#include <stdio.h>

#define MAX 30

int parent[MAX];

int find(int i)
{
    while (parent[i] != i)
        i = parent[i];

    return i;
}

void unionSet(int i, int j)
{
    int a = find(i);
    int b = find(j);

    parent[a] = b;
}

int main()
{
    int n, e;
    int u[MAX], v[MAX], w[MAX];
    int i, j, temp;
    int totalCost = 0;
    int count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v weight):\n");

    for (i = 0; i < e; i++)
    {
        scanf("%d %d %d", &u[i], &v[i], &w[i]);
    }

    for (i = 0; i < n; i++)
        parent[i] = i;

    for (i = 0; i < e - 1; i++)
    {
        for (j = 0; j < e - i - 1; j++)
        {
            if (w[j] > w[j + 1])
            {
                temp = w[j];
                w[j] = w[j + 1];
                w[j + 1] = temp;

                temp = u[j];
                u[j] = u[j + 1];
                u[j + 1] = temp;

                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }

    printf("\nEdges in Minimum Spanning Tree:\n");

    for (i = 0; i < e && count < n - 1; i++)
    {
        if (find(u[i]) != find(v[i]))
        {
            printf("%d - %d : %d\n", u[i], v[i], w[i]);

            totalCost += w[i];
            unionSet(u[i], v[i]);

            count++;
        }
    }

    if (count != n - 1)
    {
        printf("Graph is not connected!\n");
    }
    else
    {
        printf("Minimum Cost = %d\n", totalCost);
    }

    return 0;
}
