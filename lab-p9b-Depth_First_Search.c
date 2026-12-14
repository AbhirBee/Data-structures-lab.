#include <stdio.h>
#define MAX 20

void dfs(int adj[MAX][MAX], int n, int v, int visited[])
{
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < n; i++)
        if (adj[v][i] && !visited[i])
            dfs(adj, n, i, visited);
}

int main(void)
{
    int adj[MAX][MAX], visited[MAX] = {0};
    int n, i, j, connected = 1;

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

    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (adj[i][j] != adj[j][i]) {
                printf("Matrix is not symmetric: graph is not undirected\n");
                return 1;
            }

    printf("DFS traversal from 0: ");
    dfs(adj, n, 0, visited);
    printf("\n");

    for (i = 0; i < n; i++)
        if (!visited[i])
            connected = 0;

    if (connected)
        printf("The graph is CONNECTED\n");
    else
        printf("The graph is NOT CONNECTED\n");

    return 0;
}
