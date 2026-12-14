#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(void) {
    int value;
    if (top == MAX - 1) printf("Stack Overflow!\n");
    else {
        printf("Enter value: ");
        if (scanf("%d", &value) != 1) exit(0);
        stack[++top] = value;
        printf("%d pushed into stack\n", value);
    }
}
void pop(void) {
    if (top == -1) printf("Stack Underflow!\n");
    else printf("%d popped from stack\n", stack[top--]);
}
void display(void) {
    int i;
    if (top == -1) printf("Stack is empty!\n");
    else {
        printf("Stack elements are:\n");
        for (i = top; i >= 0; i--) printf("%d\n", stack[i]);
    }
}
int main(void) {
    int choice;
    while (1) {
        printf("\n--- STACK MENU ---\n1. Push\n2. Pop\n3. Display\n4. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) break;
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
