#include <stdio.h>
#include <stdlib.h>
struct Node { int data; struct Node *next; };
struct Node *top = NULL;
void push(int val) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (!newNode) { printf("Stack Overflow!\n"); return; }
    newNode->data = val; newNode->next = top; top = newNode;
    printf("Pushed %d\n", val);
}
void pop(void) {
    if (top == NULL) { printf("Stack Underflow!\n"); return; }
    struct Node *temp = top;
    printf("Popped %d\n", temp->data);
    top = top->next; free(temp);
}
void display(void) {
    if (top == NULL) { printf("Stack is Empty!\n"); return; }
    printf("Stack elements (Top to Bottom): ");
    struct Node *temp = top;
    while (temp != NULL) { printf("%d ", temp->data); temp = temp->next; }
    printf("\n");
}
int main(void) {
    int choice, val;
    printf("--- Stack using Linked List ---\n1. Push\n2. Pop\n3. Display\n4. Exit\n");
    while (1) {
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 4) break;
        switch (choice) {
            case 1: printf("Enter a value: "); if (scanf("%d", &val) != 1) return 1; push(val); break;
            case 2: pop(); break;
            case 3: display(); break;
            default: printf("Invalid choice!\n");
        }
    }
    while (top) { struct Node *temp = top; top = top->next; free(temp); }
    printf("Exiting...\n");
    return 0;
}
