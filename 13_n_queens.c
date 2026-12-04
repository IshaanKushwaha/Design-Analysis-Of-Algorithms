#include <stdio.h>
#define MAX 20
int n,col[MAX],count=0;
int safe(int r,int c){for(int i=0;i<r;i++)if(col[i]==c||col[i]-i==c-r||col[i]+i==c+r)return 0;return 1;}
void place(int r){if(r==n){count++;printf("Solution %d:\n",count);for(int i=0;i<n;i++){for(int j=0;j<n;j++)printf("%c ",col[i]==j?'Q':'.');puts("");}return;}for(int c=0;c<n;c++)if(safe(r,c)){col[r]=c;place(r+1);}}
int main(void){printf("Board size (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;place(0);if(!count)puts("No solution.");return 0;}
