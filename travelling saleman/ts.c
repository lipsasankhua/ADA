#include <stdio.h>
#include <conio.h>
#define INF 999999

int d[4][4]={{0,10,15,20},{10,0,35,25},{15,35,0,30},{20,25,30,0}};
int dp[16][4];

int tsp(int m,int p){
    if(m==15) return d[p][0];
    if(dp[m][p]!=-1) return dp[m][p];
    int a=INF;
    for(int c=0;c<4;c++)
        if(!(m&(1<<c))){
            int x=d[p][c]+tsp(m|(1<<c),c);
            if(x<a) a=x;
        }
    return dp[m][p]=a;
}

int main(){
    for(int i=0;i<16;i++) for(int j=0;j<4;j++) dp[i][j]=-1;
    printf("Minimum TSP cost=%d", tsp(1,0));
    getch();
}
