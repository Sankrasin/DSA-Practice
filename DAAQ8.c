#include <stdio.h>
void DFS(int graph[100][100], int visited[100], int n, int current) 
{
    visited[current] = 1; 
    for (int i = 0; i < n; i++) {
        if (graph[current][i] == 1 && visited[i] == 0) {
            DFS(graph, visited, n, i);
        }
    }
}

int main() 
{
    int n;
    int graph[100][100]; 
    int visited[100];    
    int start, end;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) 
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter the start vertex (0-based index): ");
    scanf("%d", &start);
    printf("Enter the end vertex (0-based index): ");
    scanf("%d", &end);

    
    for (int i = 0; i < n; i++) 
    {
        visited[i] = 0;
    }


    DFS(graph, visited, n, start);

    if (visited[end] == 1) 
    {
        printf("Path exists from vertex %d to vertex %d.\n", start, end);
    } else {
        printf("No path exists from vertex %d to vertex %d.\n", start, end);
    }

    return 0;
}