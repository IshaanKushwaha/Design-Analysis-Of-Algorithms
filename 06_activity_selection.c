#include <stdio.h>
#define MAX 100
int main(void){int s[MAX],f[MAX],n;printf("Number of activities (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++){printf("Activity %d start and finish: ",i+1);if(scanf("%d%d",&s[i],&f[i])!=2||f[i]<s[i])return 1;}for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(f[j]<f[i]){int t=f[i];f[i]=f[j];f[j]=t;t=s[i];s[i]=s[j];s[j]=t;}int last=-1;puts("Selected activities (number, start, finish):");for(int i=0;i<n;i++)if(s[i]>=last){printf("%d %d %d\n",i+1,s[i],f[i]);last=f[i];}return 0;}
