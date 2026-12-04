#include <stdio.h>
#define MAX 100
int a[MAX],chosen[MAX],n,target,found=0;
void solve(int i,int sum){if(found)return;if(sum==target){found=1;printf("Subset:");for(int k=0;k<n;k++)if(chosen[k])printf(" %d",a[k]);puts("");return;}if(i==n||sum>target)return;chosen[i]=1;solve(i+1,sum+a[i]);chosen[i]=0;solve(i+1,sum);}
int main(void){printf("Number of nonnegative integers (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1||a[i]<0)return 1;printf("Target sum: ");if(scanf("%d",&target)!=1||target<0)return 1;solve(0,0);if(!found)puts("No subset found.");return 0;}
