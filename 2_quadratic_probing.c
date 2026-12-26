#include <stdio.h>
#define SIZE 11
#define EMPTY -1
int main(void) {
    int table[SIZE], n, i, key, h, index, j, inserted;
    for(i=0;i<SIZE;i++) table[i]=EMPTY;
    printf("Number of keys: ");
    if(scanf("%d",&n)!=1 || n<0) return 1;
    printf("Enter non-negative keys:\n");
    for(i=0;i<n;i++) {
        if(scanf("%d",&key)!=1) return 1;
        if(key<0) { printf("Negative keys are not supported\n"); continue; }
        h=key%SIZE; inserted=0;
        for(j=0;j<SIZE;j++) {
            index=(h+(j*j))%SIZE;
            if(table[index]==EMPTY) {
                table[index]=key;
                printf("Inserted %d at index %d\n",key,index);
                inserted=1; break;
            }
        }
        if(!inserted) printf("Could not insert %d: probe sequence exhausted\n",key);
    }
    printf("Hash table:\n");
    for(i=0;i<SIZE;i++) {
        if(table[i]==EMPTY) printf("%d: -\n",i);
        else printf("%d: %d\n",i,table[i]);
    }
    return 0;
}
