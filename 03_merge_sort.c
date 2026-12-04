#include <stdio.h>
#define MAX 1000
void merge(int a[],int t[],int l,int m,int r){int i=l,j=m+1,k=l;while(i<=m&&j<=r)t[k++]=a[i]<=a[j]?a[i++]:a[j++];while(i<=m)t[k++]=a[i++];while(j<=r)t[k++]=a[j++];for(i=l;i<=r;i++)a[i]=t[i];}
void sort(int a[],int t[],int l,int r){if(l>=r)return;int m=l+(r-l)/2;sort(a,t,l,m);sort(a,t,m+1,r);merge(a,t,l,m,r);}
int main(void){int a[MAX],t[MAX],n;printf("Number of elements (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;sort(a,t,0,n-1);for(int i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');return 0;}
