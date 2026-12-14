#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };
struct Node *head = NULL;

struct Node *create(int val) {
    struct Node *newNode = malloc(sizeof(struct Node));
    if (!newNode) exit(1);
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}
void insert_front(int val) {
    struct Node *newNode = create(val);
    newNode->next = head;
    head = newNode;
    printf("Inserted %d at beginning.\n", val);
}
void insert_end(int val) {
    struct Node *newNode = create(val);
    if (head == NULL) head = newNode;
    else {
        struct Node *temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = newNode;
    }
    printf("Inserted %d at end.\n", val);
}
void delete_val(int val) {
    struct Node *temp = head, *prev = NULL;
    if (temp == NULL) { printf("List is empty.\n"); return; }
    while (temp != NULL && temp->data != val) { prev = temp; temp = temp->next; }
    if (temp == NULL) { printf("Value not found.\n"); return; }
    if (prev == NULL) head = temp->next;
    else prev->next = temp->next;
    free(temp);
    printf("Deleted %d from the list.\n", val);
}
void display(void) {
    struct Node *temp = head;
    printf("Linked List: ");
    while (temp != NULL) { printf("%d -> ", temp->data); temp = temp->next; }
    printf("NULL\n");
}
int main(void) {
    int choice, val;
    printf("--- Singly Linked List Operations ---\n1. Insert at Beginning\n2. Insert at End\n3. Delete a Node\n4. Display List\n5. Exit\n");
    while (1) {
        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1 || choice == 5) break;
        if (choice >= 1 && choice <= 3) {
            printf(choice == 3 ? "Enter the value to delete: " : "Enter the value: ");
            if (scanf("%d", &val) != 1) break;
        }
        switch (choice) {
            case 1: insert_front(val); break;
            case 2: insert_end(val); break;
            case 3: delete_val(val); break;
            case 4: display(); break;
            default: printf("Invalid choice!\n");
        }
    }
    while (head) { struct Node *temp = head; head = head->next; free(temp); }
    printf("Exiting...\n");
    return 0;
}
