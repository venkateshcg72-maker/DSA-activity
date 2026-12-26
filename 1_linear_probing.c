#include <stdio.h>
#define SIZE 10
#define EMPTY -1
int main(void) {
    int table[SIZE], n, i, key, index, j;
    for(i=0;i<SIZE;i++) table[i]=EMPTY;
    printf("Number of keys: ");
    if(scanf("%d",&n)!=1 || n<0) return 1;
    printf("Enter non-negative keys:\n");
    for(i=0;i<n;i++) {
        if(scanf("%d",&key)!=1) return 1;
        if(key<0) { printf("Negative keys are not supported\n"); continue; }
        index=key%SIZE;
        for(j=0;j<SIZE && table[index]!=EMPTY;j++) index=(index+1)%SIZE;
        if(j==SIZE) printf("Table full; could not insert %d\n",key);
        else { table[index]=key; printf("Inserted %d at index %d\n",key,index); }
    }
    printf("Hash table:\n");
    for(i=0;i<SIZE;i++) {
        if(table[i]==EMPTY) printf("%d: -\n",i);
        else printf("%d: %d\n",i,table[i]);
    }
    return 0;
}
