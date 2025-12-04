#include <stdio.h>
#include <conio.h>
#define INF 999999

int main() {
    int V=5;
    int G[5][5]={{0,2,0,6,0},{2,0,3,8,5},{0,3,0,0,7},{6,8,0,0,9},{0,5,7,9,0}};
    int selected[5]={1,0,0,0,0};
    int no_edge=0,total_cost=0;

    printf("Edges in MST:\n");

    while(no_edge<V-1){
        int min=INF,x=0,y=0;
        for(int i=0;i<V;i++)
            if(selected[i])
                for(int j=0;j<V;j++)
                    if(!selected[j] && G[i][j] && G[i][j]<min)
                        min=G[i][j],x=i,y=j;

        printf("%d -- %d  weight = %d\n",x,y,G[x][y]);
        total_cost+=G[x][y];
        selected[y]=1;
        no_edge++;
    }

    printf("\nTotal cost of MST = %d", total_cost);
    getch();
}
