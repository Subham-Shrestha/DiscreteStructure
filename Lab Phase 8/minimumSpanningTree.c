// WAP to construct minimum spanning tree of a connected weighted graph using Kruskal's algorithm. Show the edges selected and the total weight of the ms tree.
#include <stdio.h>

struct Edge
{
    int u;
    int v;
    int weight;
};

/* Find the parent of a vertex */
int find(int parent[], int vertex)
{
    while (parent[vertex] != vertex)
    {
        vertex = parent[vertex];
    }

    return vertex;
}

/* Join two sets */
void unionSet(int parent[], int a, int b)
{
    int rootA = find(parent, a);
    int rootB = find(parent, b);

    parent[rootB] = rootA;
}

int main()
{
    int n, e;
    struct Edge edges[50];
    int parent[20];

    int i, j;
    int totalWeight = 0;
    int edgeCount = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    /* Input edges */
    printf("\nEnter edges (source destination weight):\n");

    for (i = 0; i < e; i++)
    {
        scanf("%d %d %d",
              &edges[i].u,
              &edges[i].v,
              &edges[i].weight);
    }

    /* Sort edges according to weight */
    for (i = 0; i < e - 1; i++)
    {
        for (j = 0; j < e - i - 1; j++)
        {
            if (edges[j].weight > edges[j + 1].weight)
            {
                struct Edge temp = edges[j];

                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }

    /* Initially every vertex is its own parent */
    for (i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    printf("\nEdges selected for Minimum Spanning Tree:\n");

    /* Kruskal's algorithm */
    for (i = 0; i < e && edgeCount < n - 1; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        int rootU = find(parent, u);
        int rootV = find(parent, v);

        /* If roots are different, no cycle is formed */
        if (rootU != rootV)
        {
            printf("%d - %d = %d\n",
                   u, v, edges[i].weight);

            totalWeight += edges[i].weight;

            unionSet(parent, u, v);

            edgeCount++;
        }
    }

    printf("\nTotal weight of Minimum Spanning Tree = %d\n",
           totalWeight);

    return 0;
}