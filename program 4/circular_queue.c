#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int cqueue[MAX];
int front = -1, rear = -1;
void insert(void) {
    int item;
    if ((rear + 1) % MAX == front) { printf("Queue is full!\n"); return; }
    printf("Enter element to insert: ");
    if (scanf("%d", &item) != 1) exit(0);
    if (front == -1) front = 0;
    rear = (rear + 1) % MAX;
    cqueue[rear] = item;
}
void delete(void) {
    int item;
    if (front == -1) { printf("Queue is empty!\n"); return; }
    item = cqueue[front];
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
    printf("Deleted element: %d\n", item);
}
void display(void) {
    int i;
    if (front == -1) { printf("Queue is empty!\n"); return; }
    printf("Circular queue elements: ");
    for (i = front; ; i = (i + 1) % MAX) {
        printf("%d ", cqueue[i]);
        if (i == rear) break;
    }
    printf("\n");
}
int main(void) {
    int choice;
    while (1) {
        printf("\n--- Circular Queue Operations ---\n1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
