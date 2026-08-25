// Implement dijkstra's algorithm to find the shortest path between two vertices in a weighted graph. Display both the shortest distance and the path taken.
#include <stdio.h>

void dijkstra(int graph[10][10], int n, int start, int end)
{
    int dist[10], visited[10] = {0}, parent[10];
    int i, j, u, min;

    for (i = 0; i < n; i++)
    {
        dist[i] = 9999;
        parent[i] = -1;
    }

    dist[start] = 0;

    for (i = 0; i < n; i++)
    {
        min = 9999;
        u = -1;

        for (j = 0; j < n; j++)
        {
            if (!visited[j] && dist[j] < min)
            {
                min = dist[j];
                u = j;
            }
        }

        if (u == -1)
            break;

        visited[u] = 1;

        for (j = 0; j < n; j++)
        {
            if (graph[u][j] && !visited[j] &&
                dist[u] + graph[u][j] < dist[j])
            {
                dist[j] = dist[u] + graph[u][j];
                parent[j] = u;
            }
        }
    }

    if (dist[end] == 9999)
    {
        printf("No path exists.\n");
        return;
    }

    int path[10], count = 0;

    for (i = end; i != -1; i = parent[i])
        path[count++] = i;

    printf("Shortest distance: %d\n", dist[end]);
    printf("Path: ");

    for (i = count - 1; i >= 0; i--)
    {
        printf("%d", path[i]);

        if (i > 0)
            printf(" -> ");
    }

    printf("\n");
}

int main()
{
    int graph[10][10], n, start, end;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the weighted graph (0 for no edge):\n");

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("Enter destination vertex: ");
    scanf("%d", &end);

    dijkstra(graph, n, start, end);

    return 0;
}