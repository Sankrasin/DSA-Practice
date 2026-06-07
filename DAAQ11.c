#include <stdio.h>
int main() 
{
    int n, m;
    int u, v, w;
    int src, dest;
    int graph[100][100];
    int dist[100];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &m);

    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            graph[i][j] = 9999;
        }
    }

    printf("Enter edges:\n");
    for (int i = 0; i < m; i++) 
    {
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    printf("Enter destination vertex: ");
    scanf("%d", &dest);

    for (int i = 0; i < n; i++) 
    {
        dist[i] = 9999;
    }
    dist[src] = 0;

    for (int k = 0; k < n - 1; k++) 
    {
        for (u = 0; u < n; u++) 
        {
            for (v = 0; v < n; v++) 
            {
                if (graph[u][v] != 9999) 
                {
                    if (dist[u] + graph[u][v] < dist[v]) 
                    {
                        dist[v] = dist[u] + graph[u][v];
                    }
                }
            }
        }
    }

    int cycle = 0;
    for (u = 0; u < n; u++) 
    {
        for (v = 0; v < n; v++) 
        {
            if (graph[u][v] != 9999) 
            {
                if (dist[u] + graph[u][v] < dist[v]) 
                {
                    cycle = 1;
                }
            }
        }
    }

    if (cycle == 1) 
    {
        printf("Graph contains a negative weight cycle.\n");
    } else 
    {
        if (dist[dest] == 9999) 
        {
            printf("No path from %d to %d.\n", src, dest);
        } else 
        {
            printf("Shortest distance from %d to %d is %d.\n", src, dest, dist[dest]);
        }
    }

    return 0;
}