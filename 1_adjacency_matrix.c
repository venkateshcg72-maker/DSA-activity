#include <stdio.h>
#define MAX 50
int main(void) {
    int a[MAX][MAX]={0}, n,m,i,u,v,j;
    printf("Enter vertices and edges: ");
    if(scanf("%d%d",&n,&m)!=2 || n<1 || n>MAX || m<0) {
        printf("Invalid graph size\n"); return 1;
    }
    printf("Enter each edge (0-based vertices):\n");
    for(i=0;i<m;i++) {
        if(scanf("%d%d",&u,&v)!=2) return 1;
        if(u<0||u>=n||v<0||v>=n) { printf("Invalid edge\n"); return 1; }
        a[u][v]=a[v][u]=1;
    }
    printf("Adjacency matrix:\n");
    for(i=0;i<n;i++) {
        for(j=0;j<n;j++) printf("%d ",a[i][j]);
        printf("\n");
    }
    return 0;
}
