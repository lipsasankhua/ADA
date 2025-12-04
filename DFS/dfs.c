#include <stdio.h>
#include <conio.h>

int G[5][5]={{0,1,1,0,0},
             {1,0,0,1,0},
             {1,0,0,1,1},
             {0,1,1,0,1},
             {0,0,1,1,0}};
int visited[5];

void dfs(int v){
    visited[v]=1;
    printf("%d ",v);
    for(int i=0;i<5;i++)
        if(G[v][i] && !visited[i])
            dfs(i);
}

int main(){
    printf("DFS: ");
    dfs(0);
    getch();
}
