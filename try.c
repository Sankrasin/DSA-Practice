#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#define V 5
int isBipartite(int graph[V][V]) 
{
    int color[V];
    memset(color, -1, sizeof(color));

    for (int start = 0; start < V; start++) 
    {
        if (color[start] == -1) 
        {
            int queue[V], front = 0, rear = 0;
            queue[rear++] = start;
            color[start] = 0;
            while (front < rear) 
            {
                int u = queue[front++];
                for (int v = 0; v < V; v++) 
                {
                    if (graph[u][v]) {
                        if (color[v] == -1) 
                        {
                            color[v] = 1 - color[u];
                            queue[rear++] = v;
                        } 
                        else if (color[v] == color[u]) 
                        {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

int main() 
{
    int graph[V][V] = 
    {
        {0, 1, 0, 0, 0},
        {1, 0, 1, 1, 0},
        {0, 1, 0, 1, 0},
        {0, 1, 1, 0, 1},
        {0, 0, 0, 1, 0}
    };

    if (isBipartite(graph))
        printf("Graph is Bipartile\n");
    else
        printf("Graph is Not Bipartile\n");
    return 0;
}