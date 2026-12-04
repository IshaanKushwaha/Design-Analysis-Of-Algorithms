#include <stdio.h>
#define MAX 1000
void sort(int a[],int l,int r){if(l>=r)return;int pivot=a[l+(r-l)/2],i=l,j=r;while(i<=j){while(a[i]<pivot)i++;while(a[j]>pivot)j--;if(i<=j){int t=a[i];a[i++]=a[j];a[j--]=t;}}if(l<j)sort(a,l,j);if(i<r)sort(a,i,r);}
int main(void){int a[MAX],n;printf("Number of elements (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;sort(a,0,n-1);for(int i=0;i<n;i++)printf("%d%c",a[i],i==n-1?'\n':' ');return 0;}
