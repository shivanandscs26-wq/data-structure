#include <stdio.h>
#define MAX 20
int queue[MAX];
int front = -1, rear = -1;
int visited[MAX] = {0};
void enqueue(int vertex) {
    if (rear == MAX - 1) { printf("Queue is full!\n"); return; }
    if (front == -1) front = 0;
    queue[++rear] = vertex;
}
int dequeue(void) {
    int vertex = queue[front];
    if (front == rear) front = rear = -1;
    else front++;
    return vertex;
}
void BFS(int graph[MAX][MAX], int n, int start) {
    int i, vertex;
    visited[start] = 1; enqueue(start);
    printf("\nBFS Traversal: ");
    while (front != -1) {
        vertex = dequeue(); printf("%d ", vertex);
        for (i = 0; i < n; i++) {
            if (graph[vertex][i] == 1 && !visited[i]) {
                visited[i] = 1; enqueue(i);
            }
        }
    }
    printf("\n");
}
int main(void) {
    int graph[MAX][MAX], n, i, j, start;
    printf("Enter the number of vertices: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) if (scanf("%d", &graph[i][j]) != 1) return 1;
    printf("Enter the starting vertex (0 to %d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) return 1;
    BFS(graph, n, start);
    return 0;
}
