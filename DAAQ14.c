#include <stdio.h>
#include <string.h>
int min(int a, int b) 
{
    return a < b ? a : b;
}
int main() 
{
    int n;
    int dist[100][100];
    char input[10];
    printf("Enter the number of vertices in the graph: ");
    scanf("%d", &n);
    printf("\nEnter the adjacency matrix (use INF for no direct edge):\n");
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            scanf("%s", input);
            if (strcmp(input, "INF") == 0) 
            {
                dist[i][j] = 999999;
            } 
            else 
            {
                sscanf(input, "%d", &dist[i][j]);
            }
        }
    }
    for (int k = 0; k < n; k++) 
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++) 
            {
                if (dist[i][k] != 999999 && dist[k][j] != 999999) 
                {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            if (dist[i][j] == 999999) 
            {
                printf("INF ");
            } 
            else 
            {
                printf("%d ", dist[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}