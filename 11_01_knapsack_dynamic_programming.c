#include <stdio.h>
#define MAXN 100
#define MAXW 10000
int main(void){int n,w[MAXN],p[MAXN],cap,dp[MAXN+1][MAXW+1]={0};printf("Number of items (1-%d): ",MAXN);if(scanf("%d",&n)!=1||n<1||n>MAXN)return 1;for(int i=0;i<n;i++){printf("Weight and profit for item %d: ",i+1);if(scanf("%d%d",&w[i],&p[i])!=2||w[i]<=0||p[i]<0)return 1;}printf("Capacity (0-%d): ",MAXW);if(scanf("%d",&cap)!=1||cap<0||cap>MAXW)return 1;for(int i=1;i<=n;i++)for(int c=0;c<=cap;c++){dp[i][c]=dp[i-1][c];if(w[i-1]<=c&&dp[i-1][c-w[i-1]]+p[i-1]>dp[i][c])dp[i][c]=dp[i-1][c-w[i-1]]+p[i-1];}printf("Maximum profit: %d\n",dp[n][cap]);return 0;}
