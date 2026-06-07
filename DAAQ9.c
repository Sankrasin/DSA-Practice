#include <stdio.h>

int isBipartite(int graph[100][100], int n) {
    int color[100];
    for (int i = 0; i < n; i++) {
        color[i] = -1;
    }

    for (int start = 0; start < n; start++) {
        if (color[start] == -1) {
            int queue[100];
            int front = 0, rear = 0;
            queue[rear++] = start;
            color[start] = 0;

            while (front < rear) {
                int u = queue[front++];
                for (int v = 0; v < n; v++) {
                    if (graph[u][v] == 1) {
                        if (color[v] == -1) {
                            color[v] = 1 - color[u];
                            queue[rear++] = v;
                        } else if (color[v] == color[u]) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

int main() {
    int n;
    int graph[100][100];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    if (isBipartite(graph, n)) {
        printf("Yes bipartite\n");
    } else {
        printf("Not bipartite\n");
    }

    return 0;
}