#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key, lthread, rthread;
    struct Node *left, *right;
} Node;

Node *insert(Node *root, int key) {
    Node *parent = NULL, *cur = root, *p;
    while (cur) {
        if (key == cur->key) return root;
        parent = cur;
        if (key < cur->key) {
            if (!cur->lthread) cur = cur->left; else break;
        } else {
            if (!cur->rthread) cur = cur->right; else break;
        }
    }
    p = (Node *)malloc(sizeof(Node));
    if (!p) exit(1);
    p->key = key; p->lthread = p->rthread = 1;
    if (!parent) { p->left = p->right = NULL; return p; }
    if (key < parent->key) {
        p->left = parent->left; p->right = parent;
        parent->lthread = 0; parent->left = p;
    } else {
        p->left = parent; p->right = parent->right;
        parent->rthread = 0; parent->right = p;
    }
    return root;
}
void inorder(Node *root) {
    Node *cur = root;
    if (!cur) return;
    while (!cur->lthread) cur = cur->left;
    while (cur) {
        printf("%d ", cur->key);
        if (cur->rthread) cur = cur->right;
        else {
            cur = cur->right;
            while (cur && !cur->lthread) cur = cur->left;
        }
    }
}
void freeTree(Node *r) {
    if (!r) return;
    if (!r->lthread) freeTree(r->left);
    if (!r->rthread) freeTree(r->right);
    free(r);
}
int main(void) {
    Node *root = NULL;
    int n, i, x;
    printf("Number of keys: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    printf("Enter distinct keys:\n");
    for (i = 0; i < n; ++i) {
        if (scanf("%d", &x) != 1) { freeTree(root); return 1; }
        root = insert(root, x);
    }
    printf("Inorder traversal: "); inorder(root); printf("\n");
    freeTree(root);
    return 0;
}
