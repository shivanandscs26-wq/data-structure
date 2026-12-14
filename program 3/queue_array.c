#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;
void insert(void) {
    int item;
    if (rear == MAX - 1) printf("\nQueue Overflow! Cannot insert.\n");
    else {
        printf("Enter the element to insert: ");
        if (scanf("%d", &item) != 1) exit(0);
        if (front == -1) front = 0;
        queue[++rear] = item;
        printf("Inserted: %d\n", item);
    }
}
void delete(void) {
    if (front == -1 || front > rear) printf("\nQueue Empty! Cannot delete.\n");
    else {
        printf("Deleted element: %d\n", queue[front++]);
        if (front > rear) front = rear = -1;
    }
}
void display(void) {
    int i;
    if (front == -1) printf("\nQueue is Empty!\n");
    else {
        printf("Queue elements: ");
        for (i = front; i <= rear; i++) printf("%d ", queue[i]);
        printf("\n");
    }
}
int main(void) {
    int choice;
    while (1) {
        printf("\n--- Queue Operations ---\n1. Insert\n2. Delete\n3. Display\n4. Exit\nEnter your choice: ");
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
