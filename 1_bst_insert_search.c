#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int key; struct Node *left, *right; } Node;

Node *insert(Node *r, int x) {
    if (!r) {
        Node *n = (Node *)malloc(sizeof(Node));
        if (!n) exit(1);
        n->key = x; n->left = n->right = NULL; return n;
    }
    if (x < r->key) r->left = insert(r->left, x);
    else if (x > r->key) r->right = insert(r->right, x);
    return r;
}
int search(Node *r, int x) {
    while (r) {
        if (x == r->key) return 1;
        r = (x < r->key) ? r->left : r->right;
    }
    return 0;
}
void inorder(Node *r) {
    if (r) { inorder(r->left); printf("%d ", r->key); inorder(r->right); }
}
void destroy(Node *r) {
    if (r) { destroy(r->left); destroy(r->right); free(r); }
}
int main(void) {
    Node *root = NULL;
    int n, i, x, key;
    printf("Number of keys: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 10000) return 1;
    printf("Enter keys:\n");
    for (i = 0; i < n; ++i) {
        if (scanf("%d", &x) != 1) { destroy(root); return 1; }
        root = insert(root, x);
    }
    printf("Inorder: "); inorder(root); printf("\n");
    printf("Key to search: ");
    if (scanf("%d", &key) != 1) { destroy(root); return 1; }
    printf("%d %s.\n", key, search(root, key) ? "found" : "not found");
    destroy(root);
    return 0;
}
