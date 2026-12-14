#include <stdio.h>
#include <stdlib.h>
typedef struct MyNode { int val; struct MyNode *next; } MyNode;
typedef struct { MyNode *head; int size; } MyLinkedList;
MyLinkedList *myLinkedListCreate(void) {
    MyLinkedList *obj = malloc(sizeof(MyLinkedList));
    if (!obj) exit(1);
    obj->head = NULL; obj->size = 0;
    return obj;
}
int myLinkedListGet(MyLinkedList *obj, int index) {
    if (index < 0 || index >= obj->size) return -1;
    MyNode *temp = obj->head;
    for (int i = 0; i < index; i++) temp = temp->next;
    return temp->val;
}
void myLinkedListAddAtIndex(MyLinkedList *obj, int index, int val) {
    if (index < 0 || index > obj->size) return;
    MyNode *newNode = malloc(sizeof(MyNode));
    if (!newNode) exit(1);
    newNode->val = val;
    if (index == 0) {
        newNode->next = obj->head; obj->head = newNode;
    } else {
        MyNode *prev = obj->head;
        for (int i = 0; i < index - 1; i++) prev = prev->next;
        newNode->next = prev->next; prev->next = newNode;
    }
    obj->size++;
}
void myLinkedListAddAtHead(MyLinkedList *obj, int val) { myLinkedListAddAtIndex(obj, 0, val); }
void myLinkedListAddAtTail(MyLinkedList *obj, int val) { myLinkedListAddAtIndex(obj, obj->size, val); }
void myLinkedListDeleteAtIndex(MyLinkedList *obj, int index) {
    if (index < 0 || index >= obj->size) return;
    if (index == 0) {
        MyNode *temp = obj->head; obj->head = obj->head->next; free(temp);
    } else {
        MyNode *prev = obj->head;
        for (int i = 0; i < index - 1; i++) prev = prev->next;
        MyNode *temp = prev->next; prev->next = temp->next; free(temp);
    }
    obj->size--;
}
void myLinkedListFree(MyLinkedList *obj) {
    MyNode *temp = obj->head;
    while (temp) { MyNode *next = temp->next; free(temp); temp = next; }
    free(obj);
}
/* Local demonstration; omit main when submitting to LeetCode. */
#ifndef LEETCODE
int main(void) {
    MyLinkedList *obj = myLinkedListCreate();
    myLinkedListAddAtHead(obj, 1);
    myLinkedListDeleteAtIndex(obj, 0);
    myLinkedListAddAtTail(obj, 2);
    printf("%d\n", myLinkedListGet(obj, 0));
    myLinkedListFree(obj);
    return 0;
}
#endif
