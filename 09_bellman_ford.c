#include <stdio.h>
#define MAXV 100
#define MAXE 10000
#define INF 1000000000
typedef struct{int u,v,w;} Edge;
int main(void){int n,m,s,d[MAXV];Edge e[MAXE];printf("Vertices and directed edges: ");if(scanf("%d%d",&n,&m)!=2||n<1||n>MAXV||m<0||m>MAXE)return 1;puts("Enter each edge: from to weight (vertices numbered from 1)");for(int i=0;i<m;i++){if(scanf("%d%d%d",&e[i].u,&e[i].v,&e[i].w)!=3||e[i].u<1||e[i].u>n||e[i].v<1||e[i].v>n)return 1;e[i].u--;e[i].v--;}printf("Source: ");if(scanf("%d",&s)!=1||s<1||s>n)return 1;for(int i=0;i<n;i++)d[i]=INF;d[s-1]=0;for(int k=1;k<n;k++){int changed=0;for(int i=0;i<m;i++)if(d[e[i].u]!=INF&&d[e[i].u]+e[i].w<d[e[i].v]){d[e[i].v]=d[e[i].u]+e[i].w;changed=1;}if(!changed)break;}for(int i=0;i<m;i++)if(d[e[i].u]!=INF&&d[e[i].u]+e[i].w<d[e[i].v]){puts("Reachable negative-weight cycle detected.");return 0;}for(int i=0;i<n;i++)if(d[i]==INF)printf("%d: unreachable\n",i+1);else printf("%d: %d\n",i+1,d[i]);return 0;}
