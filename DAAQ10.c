#include <stdio.h>
int dfs(int graph[100][100], int n, int node, int visited[100], int recStack[100]) 
{
    visited[node] = 1;
    recStack[node] = 1;

    for (int i = 0; i < n; i++) 
    {
        if (graph[node][i] == 1) 
        {
            if (!visited[i]) 
            {
                if (dfs(graph, n, i, visited, recStack)) 
                {
                    return 1;
                }
            } 
            else if (recStack[i]) 
            {
                return 1;
            }
        }
    }
    recStack[node] = 0;
    return 0;
}

int isCyclic(int graph[100][100], int n) 
{
    int visited[100];
    int recStack[100];

    for (int i = 0; i < n; i++) 
    {
        visited[i] = 0;
        recStack[i] = 0;
    }

    for (int i = 0; i < n; i++) 
    {
        if (!visited[i]) 
        {
            if (dfs(graph, n, i, visited, recStack)) 
            {
                return 1;
            }
        }
    }
    return 0;
}

int main() 
{
    int n;
    int graph[100][100];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            scanf("%d", &graph[i][j]);
        }
    }

    if (isCyclic(graph, n)) 
    {
        printf("Cycle exists in the directed graph.\n");
    } 
    else 
    {
        printf("No cycle in the directed graph.\n");
    }

    return 0;
}