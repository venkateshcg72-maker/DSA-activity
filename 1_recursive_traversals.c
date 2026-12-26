#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node *createTree(void) {
    int x;
    if (scanf("%d", &x) != 1) exit(1);
    if (x == -1) return NULL;
    Node *n = (Node *)malloc(sizeof(Node));
    if (!n) exit(1);
    n->data = x;
    n->left = createTree();
    n->right = createTree();
    return n;
}
void inorder(Node *r) {
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}
void preorder(Node *r) {
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}
void postorder(Node *r) {
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}
void freeTree(Node *r) {
    if (r) { freeTree(r->left); freeTree(r->right); free(r); }
}
int main(void) {
    Node *root;
    printf("Enter preorder values (-1 for NULL):\n");
    root = createTree();
    printf("Inorder: "); inorder(root);
    printf("\nPreorder: "); preorder(root);
    printf("\nPostorder: "); postorder(root);
    printf("\n");
    freeTree(root);
    return 0;
}
