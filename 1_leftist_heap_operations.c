#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int key, npl; struct Node *left,*right; } Node;
int npl(Node *x) { return x ? x->npl : -1; }
Node *merge(Node *a, Node *b) {
    Node *t;
    if(!a) return b;
    if(!b) return a;
    if(a->key > b->key) { t=a; a=b; b=t; }
    a->right=merge(a->right,b);
    if(npl(a->left) < npl(a->right)) {
        t=a->left; a->left=a->right; a->right=t;
    }
    a->npl=npl(a->right)+1;
    return a;
}
Node *insert(Node *h,int key) {
    Node *x=(Node *)malloc(sizeof(Node));
    if(!x) exit(1);
    x->key=key; x->npl=0; x->left=x->right=NULL;
    return merge(h,x);
}
Node *deleteMin(Node *h,int *value) {
    Node *next;
    if(!h) return NULL;
    *value=h->key; next=merge(h->left,h->right); free(h);
    return next;
}
void destroy(Node *h) {
    if(h) { destroy(h->left); destroy(h->right); free(h); }
}
int main(void) {
    Node *heap=NULL; int n,i,x,k,value;
    printf("Number of keys: ");
    if(scanf("%d",&n)!=1 || n<0 || n>100000) return 1;
    printf("Enter keys:\n");
    for(i=0;i<n;i++) { if(scanf("%d",&x)!=1){destroy(heap);return 1;} heap=insert(heap,x); }
    if(heap) printf("Minimum: %d\n",heap->key);
    else printf("Heap is empty\n");
    printf("Number of minimum elements to delete: ");
    if(scanf("%d",&k)!=1 || k<0){destroy(heap);return 1;}
    for(i=0;i<k;i++) {
        if(!heap) { printf("Heap is empty; cannot delete\n"); break; }
        heap=deleteMin(heap,&value);
        printf("Deleted minimum: %d\n",value);
    }
    if(heap) printf("Remaining minimum: %d\n",heap->key);
    else printf("Heap is empty\n");
    destroy(heap); return 0;
}
