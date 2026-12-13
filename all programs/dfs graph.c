#include <stdio.h>

int graph[10][10], visited[10], n;

void DFS(int v) {
    visited[v] = 1;

    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1 && !visited[i])
            DFS(i);
    }
}

int main() {
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    DFS(0);

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            printf("Graph is not connected\n");
            return 0;
        }
    }

    printf("Graph is connected\n");

    return 0;
}
