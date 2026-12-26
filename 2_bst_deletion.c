#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int key; struct Node *left, *right; } Node;

Node *insert(Node *r, int x) {
    if (!r) {
        Node *n = (Node *)malloc(sizeof(Node));
        if (!n) exit(1);
        n->key=x; n->left=n->right=NULL; return n;
    }
    if (x<r->key) r->left=insert(r->left,x);
    else if (x>r->key) r->right=insert(r->right,x);
    return r;
}
Node *minimum(Node *r) { while (r && r->left) r=r->left; return r; }
Node *deleteKey(Node *r, int x) {
    if (!r) return NULL;
    if (x<r->key) r->left=deleteKey(r->left,x);
    else if (x>r->key) r->right=deleteKey(r->right,x);
    else {
        if (!r->left) { Node *t=r->right; free(r); return t; }
        if (!r->right) { Node *t=r->left; free(r); return t; }
        Node *s=minimum(r->right);
        r->key=s->key;
        r->right=deleteKey(r->right,s->key);
    }
    return r;
}
void inorder(Node *r) {
    if (r) { inorder(r->left); printf("%d ",r->key); inorder(r->right); }
}
void destroy(Node *r) {
    if (r) { destroy(r->left); destroy(r->right); free(r); }
}
int main(void) {
    Node *root=NULL; int n,i,x,key;
    printf("Number of keys: ");
    if (scanf("%d",&n)!=1 || n<0 || n>10000) return 1;
    printf("Enter keys:\n");
    for(i=0;i<n;i++) { if(scanf("%d",&x)!=1){destroy(root);return 1;} root=insert(root,x); }
    printf("Key to delete: ");
    if(scanf("%d",&key)!=1){destroy(root);return 1;}
    root=deleteKey(root,key);
    printf("Inorder after deletion: "); inorder(root); printf("\n");
    destroy(root); return 0;
}
