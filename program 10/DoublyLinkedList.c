#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *prev, *next; } Node;
Node *createNode(int data) {
    Node *newNode = malloc(sizeof(Node));
    if (!newNode) { printf("Memory allocation failed!\n"); exit(1); }
    newNode->data = data; newNode->prev = newNode->next = NULL;
    return newNode;
}
void insertFront(Node **head, int data) {
    Node *newNode = createNode(data);
    if (*head != NULL) { newNode->next = *head; (*head)->prev = newNode; }
    *head = newNode;
}
void insertEnd(Node **head, int data) {
    Node *newNode = createNode(data);
    if (*head == NULL) { *head = newNode; return; }
    Node *temp = *head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode; newNode->prev = temp;
}
void deleteNode(Node **head, int data) {
    Node *temp = *head;
    while (temp && temp->data != data) temp = temp->next;
    if (!temp) { printf("Value not found.\n"); return; }
    if (temp->prev) temp->prev->next = temp->next;
    else *head = temp->next;
    if (temp->next) temp->next->prev = temp->prev;
    free(temp); printf("Deleted %d from the list.\n", data);
}
void displayForward(Node *head) {
    printf("Forward: NULL <-> ");
    while (head) { printf("%d <-> ", head->data); head = head->next; }
    printf("NULL\n");
}
void displayBackward(Node *head) {
    printf("Backward: NULL <-> ");
    if (head) while (head->next) head = head->next;
    while (head) { printf("%d <-> ", head->data); head = head->prev; }
    printf("NULL\n");
}
int main(void) {
    Node *head = NULL;
    insertEnd(&head, 10); insertEnd(&head, 20); insertEnd(&head, 30); insertFront(&head, 5);
    displayForward(head); displayBackward(head);
    deleteNode(&head, 20); deleteNode(&head, 5);
    displayForward(head);
    while (head) { Node *temp = head; head = head->next; free(temp); }
    return 0;
}
