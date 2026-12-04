#include <stdio.h>
#define MAX 40
int n,w[MAX],p[MAX],cap,best=0;
void search(int i,int cw,int cp){if(cw>cap)return;if(cp>best)best=cp;if(i==n)return;search(i+1,cw+w[i],cp+p[i]);search(i+1,cw,cp);}
int main(void){printf("Number of items (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++){printf("Weight and profit for item %d: ",i+1);if(scanf("%d%d",&w[i],&p[i])!=2||w[i]<=0||p[i]<0)return 1;}printf("Capacity: ");if(scanf("%d",&cap)!=1||cap<0)return 1;search(0,0,0);printf("Maximum profit by backtracking: %d\n",best);return 0;}
