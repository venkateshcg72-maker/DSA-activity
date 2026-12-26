#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int key, npl; struct Node *left,*right; } Node;
int npl(Node *x) { return x ? x->npl : -1; }
Node *merge(Node *a, Node *b) {
    Node *t;
    if(!a) return b;
    if(!b) return a;
    if(a->key>b->key) { t=a; a=b; b=t; }
    a->right=merge(a->right,b);
    if(npl(a->left)<npl(a->right)) {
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
Node *deleteMin(Node *h) {
    Node *next=merge(h->left,h->right);
    free(h); return next;
}
void destroy(Node *h) {
    if(h) { destroy(h->left); destroy(h->right); free(h); }
}
int main(void) {
    Node *a=NULL,*b=NULL,*h; int n1,n2,i,x;
    printf("Number of keys in heap A: ");
    if(scanf("%d",&n1)!=1 || n1<0 || n1>100000) return 1;
    printf("Enter heap A keys:\n");
    for(i=0;i<n1;i++) { if(scanf("%d",&x)!=1){destroy(a);return 1;} a=insert(a,x); }
    printf("Number of keys in heap B: ");
    if(scanf("%d",&n2)!=1 || n2<0 || n2>100000){destroy(a);return 1;}
    printf("Enter heap B keys:\n");
    for(i=0;i<n2;i++) { if(scanf("%d",&x)!=1){destroy(a);destroy(b);return 1;} b=insert(b,x); }
    h=merge(a,b);
    printf("Merged heap in ascending order: ");
    while(h) { printf("%d ",h->key); h=deleteMin(h); }
    printf("\n");
    return 0;
}
