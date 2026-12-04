#include <stdio.h>
#define MAX 100
int search(const int a[],int lo,int hi,int x){if(lo>hi)return -1;int m=lo+(hi-lo)/2;if(a[m]==x)return m;return a[m]<x?search(a,m+1,hi,x):search(a,lo,m-1,x);}
int main(void){int a[MAX],n,x;printf("Number of sorted elements (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;printf("Enter %d elements in ascending order:\n",n);for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;printf("Target: ");if(scanf("%d",&x)!=1)return 1;int i=search(a,0,n-1,x);if(i<0)puts("Not found.");else printf("Found at index %d (position %d).\n",i,i+1);return 0;}
