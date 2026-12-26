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
int search(Node *root, int key) {
    Node *cur = root;
    while (cur) {
        if (key == cur->key) return 1;
        if (key < cur->key) {
            if (cur->lthread) return 0;
            cur = cur->left;
        } else {
            if (cur->rthread) return 0;
            cur = cur->right;
        }
    }
    return 0;
}
void freeTree(Node *r) {
    if (!r) return;
    if (!r->lthread) freeTree(r->left);
    if (!r->rthread) freeTree(r->right);
    free(r);
}
int main(void) {
    Node *root = NULL;
    int n, i, x, key;
    printf("Number of keys: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 1000) return 1;
    printf("Enter distinct keys:\n");
    for (i = 0; i < n; ++i) {
        if (scanf("%d", &x) != 1) { freeTree(root); return 1; }
        root = insert(root, x);
    }
    printf("Key to search: ");
    if (scanf("%d", &key) != 1) { freeTree(root); return 1; }
    if (search(root, key)) printf("%d found in the threaded binary search tree.\n", key);
    else printf("%d not found in the threaded binary search tree.\n", key);
    freeTree(root);
    return 0;
}
