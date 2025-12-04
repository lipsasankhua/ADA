#include <stdio.h>
#include <conio.h>

int main() {
    int n=4;
    int G[4][4]={{0,1,0,0},{0,0,1,0},{0,0,0,1},{0,0,0,0}};
    int T[4][4], order[4], used[4]={0};

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            T[i][j]=G[i][j];

    for(int k=0;k<n;k++)
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                T[i][j]=T[i][j]||(T[i][k]&&T[k][j]);

    for(int s=0;s<n;s++)
        for(int v=0;v<n;v++)
            if(!used[v]){
                int in=0;
                for(int u=0;u<n;u++) if(!used[u]&&T[u][v]) in++;
                if(in==0){ order[s]=v; used[v]=1; break; }
            }

    for(int i=0;i<n;i++) printf("%d ",order[i]);
    getch();
}
