#include <stdio.h>
#define MAX 20

void bfs(int adj[MAX][MAX], int n, int start, int visited[])
{
    int queue[MAX], front = 0, rear = -1;
    int v, i;

    queue[++rear] = start;
    visited[start] = 1;

    while (front <= rear) {
        v = queue[front++];
        printf("%d ", v);
        for (i = 0; i < n; i++)
            if (adj[v][i] && !visited[i]) {
                queue[++rear] = i;
                visited[i] = 1;
            }
    }
}

int main(void)
{
    int adj[MAX][MAX], visited[MAX] = {0};
    int n, start, i, j;
    printf("WA007\n");
    printf("Enter the number of vertices (1-%d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of vertices\n");
        return 1;
    }

    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (scanf("%d", &adj[i][j]) != 1) {
                printf("Invalid input\n");
                return 1;
            }

    printf("Enter the starting vertex (0-%d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) {
        printf("Invalid starting vertex\n");
        return 1;
    }

    printf("BFS traversal: ");
    bfs(adj, n, start, visited);
    printf("\n");

    for (i = 0; i < n; i++)
        if (!visited[i])
            printf("Vertex %d is not reachable from %d\n", i, start);

    return 0;
}
