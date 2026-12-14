#include <stdio.h>
#include <stdlib.h>
struct node { int data; struct node *left, *right; };
struct node *createNode(int value) {
    struct node *p = malloc(sizeof(struct node));
    if (!p) exit(1);
    p->data = value; p->left = p->right = NULL;
    return p;
}
struct node *insert(struct node *root, int value) {
    if (root == NULL) return createNode(value);
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}
void inorder(struct node *root) {
    if (root) { inorder(root->left); printf("%d ", root->data); inorder(root->right); }
}
void preorder(struct node *root) {
    if (root) { printf("%d ", root->data); preorder(root->left); preorder(root->right); }
}
void postorder(struct node *root) {
    if (root) { postorder(root->left); postorder(root->right); printf("%d ", root->data); }
}
void display(struct node *root) {
    if (root == NULL) { printf("Tree is empty!"); return; }
    printf("\nElements in the BST: "); inorder(root);
}
void destroy(struct node *root) {
    if (root) { destroy(root->left); destroy(root->right); free(root); }
}
int main(void) {
    struct node *root = NULL;
    int n, value, i;
    printf("Enter the number of nodes: ");
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        if (scanf("%d", &value) != 1) { destroy(root); return 1; }
        root = insert(root, value);
    }
    printf("\n--- Binary Search Tree Traversals ---\n");
    printf("\nInorder Traversal: "); inorder(root);
    printf("\nPreorder Traversal: "); preorder(root);
    printf("\nPostorder Traversal: "); postorder(root);
    display(root); printf("\n");
    destroy(root);
    return 0;
}
