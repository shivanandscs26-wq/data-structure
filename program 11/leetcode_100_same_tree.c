#include <stdbool.h>
#include <stddef.h>
#ifndef LEETCODE
#include <stdio.h>
struct TreeNode { int val; struct TreeNode *left, *right; };
#endif

bool isSameTree(struct TreeNode *p, struct TreeNode *q) {
    if (p == NULL && q == NULL) return true;
    if (p == NULL || q == NULL) return false;
    if (p->val != q->val) return false;
    return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
}

/* Local Code::Blocks demonstration. For LeetCode, submit isSameTree only. */
#ifndef LEETCODE
int main(void) {
    struct TreeNode a = {2, NULL, NULL}, b = {3, NULL, NULL};
    struct TreeNode c = {2, NULL, NULL}, d = {3, NULL, NULL};
    struct TreeNode p = {1, &a, &b}, q = {1, &c, &d};
    printf("%s\n", isSameTree(&p, &q) ? "true" : "false");
    return 0;
}
#endif
