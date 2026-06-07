#include <stdio.h>
int graph[100][100], visited[100];
int n;
int minKey(int key[], int visited[]) 
{
    int min = 999999, min_index = -1;
    for (int v = 0; v < n; v++) 
    {
        if (!visited[v] && key[v] < min) 
        {
            min = key[v];
            min_index = v;
        }
    }
    return min_index;
}
void primMST() 
{
    int parent[100];
    int key[100];
    for (int i = 0; i < n; i++) 
    {
        key[i] = 999999;
        visited[i] = 0;
    }
    key[0] = 0;
    parent[0] = -1;
    for (int count = 0; count < n - 1; count++) 
    {
        int u = minKey(key, visited);
        visited[u] = 1;
        for (int v = 0; v < n; v++) 
        {
            if (graph[u][v] && !visited[v] && graph[u][v] < key[v]) 
            {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }
    int totalCost = 0;
    printf("\nEdge \tWeight\n");
    for (int i = 1; i < n; i++) 
    {
        printf("%d - %d \t%d\n", parent[i], i, graph[i][parent[i]]);
        totalCost += graph[i][parent[i]];
    }
    printf("Minimum Cost to Connect All Cities: %d\n", totalCost);
}

int main() 
{
    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }
    primMST();
    return 0;
}