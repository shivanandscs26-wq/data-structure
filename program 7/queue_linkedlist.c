#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node *front = NULL, *rear = NULL;
void enqueue(int val) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (!newNode) { printf("Queue Overflow!\n"); return; }
    newNode->data = val; newNode->next = NULL;
    if (rear == NULL) front = rear = newNode;
    else { rear->next = newNode; rear = newNode; }
    printf("Enqueued %d\n", val);
}
void dequeue(void) {
    if (front == NULL) { printf("Queue Underflow!\n"); return; }
    struct Node *temp = front;
    printf("Dequeued %d\n", temp->data);
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
}
void display(void) {
    if (front == NULL) { printf("Queue is Empty!\n"); return; }
    printf("Queue elements (Front to Rear): ");
    struct Node *temp = front;
    while (temp != NULL) { printf("%d ", temp->data); temp = temp->next; }
    printf("\n");
}
int main(void) {
    int choice, val;
    printf("--- Queue using Linked List ---\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
    while (1) {
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 4) break;
        switch (choice) {
            case 1: printf("Enter a value: "); if (scanf("%d", &val) != 1) return 1; enqueue(val); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            default: printf("Invalid choice!\n");
        }
    }
    while (front) { struct Node *temp = front; front = front->next; free(temp); }
    rear = NULL;
    printf("Exiting...\n");
    return 0;
}
