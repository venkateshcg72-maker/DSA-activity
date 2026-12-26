#include <stdio.h>
#define MAX 50
int g[MAX][MAX], n, visited[MAX];
void dfs(int v) {
    int i;
    visited[v]=1; printf("%d ",v);
    for(i=0;i<n;i++) if(g[v][i] && !visited[i]) dfs(i);
}
void bfs(int start) {
    int q[MAX], front=0, rear=0, seen[MAX]={0}, v,i;
    q[rear++]=start; seen[start]=1;
    while(front<rear) {
        v=q[front++]; printf("%d ",v);
        for(i=0;i<n;i++)
            if(g[v][i] && !seen[i]) { seen[i]=1; q[rear++]=i; }
    }
}
int main(void) {
    int m,i,u,v,start;
    printf("Enter vertices and edges: ");
    if(scanf("%d%d",&n,&m)!=2 || n<1 || n>MAX || m<0) return 1;
    for(i=0;i<m;i++) {
        if(scanf("%d%d",&u,&v)!=2) return 1;
        if(u<0||u>=n||v<0||v>=n) { printf("Invalid edge\n"); return 1; }
        g[u][v]=g[v][u]=1;
    }
    printf("Starting vertex: ");
    if(scanf("%d",&start)!=1 || start<0 || start>=n) {
        printf("Invalid starting vertex\n"); return 1;
    }
    printf("BFS: "); bfs(start);
    for(i=0;i<n;i++) visited[i]=0;
    printf("\nDFS: "); dfs(start); printf("\n");
    return 0;
}
