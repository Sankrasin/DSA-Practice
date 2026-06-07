#include <stdio.h>
#include <limits.h>

#define V 10  // number of stations

// Function to find the vertex with the minimum distance
int minDistance(int dist[], int visited[]) {
    int min = INT_MAX, min_index;
    for (int v = 0; v < V; v++) {
        if (!visited[v] && dist[v] <= min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}
void dijkstra(int graph[V][V], int src, int dest, char stations[V][20]) {
    int dist[V];
    int visited[V] = {0};
    int parent[V];  // to store path

    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        parent[i] = -1;
    }

    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, visited);
        visited[u] = 1;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] && dist[u] != INT_MAX && 
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
                parent[v] = u;
            }
        }
    }

    // Print path
    printf("Shortest distance: %d\n", dist[dest]);

    // Print route
    int path[V], j = 0;
    int temp = dest;
    while (temp != -1) {
        path[j++] = temp;
        temp = parent[temp];
    }

    printf("Path: ");
    for (int i = j - 1; i >= 0; i--) {
        printf("%s", stations[path[i]]);
        if (i != 0) printf(" -> ");
    }
    printf("\n");
}
int main() {
    char stations[V][20] = {
        "A", "B", "C", "D", "E", "F", "G", "H", "I", "J"
    };

    // Adjacency matrix for distances (0 = no direct connection)
    int graph[V][V] = {
        {0, 4, 0, 0, 0, 0, 0, 8, 0, 0},
        {4, 0, 8, 0, 0, 0, 0, 11, 0, 0},
        {0, 8, 0, 7, 0, 4, 0, 0, 2, 0},
        {0, 0, 7, 0, 9, 14, 0, 0, 0, 0},
        {0, 0, 0, 9, 0, 10, 0, 0, 0, 0},
        {0, 0, 4, 14, 10, 0, 2, 0, 0, 0},
        {0, 0, 0, 0, 0, 2, 0, 1, 6, 0},
        {8, 11, 0, 0, 0, 0, 1, 0, 7, 0},
        {0, 0, 2, 0, 0, 0, 6, 7, 0, 1},
        {0, 0, 0, 0, 0, 0, 0, 0, 1, 0}
    };

    printf("Available stations:\n");
    for (int i = 0; i < V; i++) {
        printf("%d. %s\n", i, stations[i]);
    }

    int src, dest;
    printf("Enter source station number: ");
    scanf("%d", &src);
    printf("Enter destination station number: ");
    scanf("%d", &dest);

    dijkstra(graph, src, dest, stations);

    return 0;
}