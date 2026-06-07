#include <stdio.h>
int min(int a, int b) 
{
    return a < b ? a : b;
}
int main() 
{
    int n, m;
    int u, v, w;
    int source, destination, K;
    int graph[100][100];
    int dp[100][101];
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
    for (int i = 0; i < m; i++) {
        scanf("%d%d%d", &u, &v, &w);
        graph[u][v] = w;
    }
    printf("Enter source vertex: ");
    scanf("%d", &source);
    printf("Enter destination vertex: ");
    scanf("%d", &destination);
    printf("Enter K: ");
    scanf("%d", &K);
    for (int i = 0; i < n; i++) 
    {
        for (int k = 0; k <= K; k++) 
        {
            dp[i][k] = 9999;
        }
    }
    dp[source][0] = 0;
    for (int k = 1; k <= K; k++) 
    {
        for (int u = 0; u < n; u++) 
        {
            for (int v = 0; v < n; v++) 
            {
                if (graph[u][v] != 9999 && dp[u][k - 1] != 9999) 
                {
                    dp[v][k] = min(dp[v][k], dp[u][k - 1] + graph[u][v]);
                }
            }
        }
    }
    if (dp[destination][K] == 9999) 
    {
        printf("No path from %d to %d with exactly %d edges.\n", source, destination, K);
    } 
    else 
    {
        printf("Shortest path from %d to %d with exactly %d edges is %d\n", source, destination, K, dp[destination][K]);
    }
    return 0;
}