#include <stdio.h>
#include <stdbool.h>
#define MAX_VERTICES 100
int queue[MAX_VERTICES];
int front = 0, rear = 0;
void enqueue(int vertex) { if (rear < MAX_VERTICES) queue[rear++] = vertex; }
int dequeue(void) { return queue[front++]; }
bool isQueueEmpty(void) { return front == rear; }
void bfs(int adjMatrix[MAX_VERTICES][MAX_VERTICES], int numVertices, int startVertex) {
    bool visited[MAX_VERTICES] = {false};
    front = rear = 0;
    visited[startVertex] = true; enqueue(startVertex);
    printf("BFS Traversal starting from vertex %d: ", startVertex);
    while (!isQueueEmpty()) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);
        for (int i = 0; i < numVertices; i++) {
            if (adjMatrix[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = true; enqueue(i);
            }
        }
    }
    printf("\n");
}
int main(void) {
    int numVertices = 5;
    int adjMatrix[MAX_VERTICES][MAX_VERTICES] = {0};
    adjMatrix[0][1] = adjMatrix[1][0] = 1;
    adjMatrix[0][2] = adjMatrix[2][0] = 1;
    adjMatrix[1][3] = adjMatrix[3][1] = 1;
    adjMatrix[1][4] = adjMatrix[4][1] = 1;
    adjMatrix[2][4] = adjMatrix[4][2] = 1;
    bfs(adjMatrix, numVertices, 0);
    return 0;
}
