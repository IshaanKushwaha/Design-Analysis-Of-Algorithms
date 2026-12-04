#include <stdio.h>
#define MAX 100
int main(void){int a[MAX],n,target,lo=0,hi,mid,found=-1;printf("Number of sorted elements (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;printf("Enter %d elements in ascending order:\n",n);for(int i=0;i<n;i++)if(scanf("%d",&a[i])!=1)return 1;printf("Target: ");if(scanf("%d",&target)!=1)return 1;hi=n-1;while(lo<=hi){mid=lo+(hi-lo)/2;if(a[mid]==target){found=mid;break;}if(a[mid]<target)lo=mid+1;else hi=mid-1;}if(found>=0)printf("Found at index %d (position %d).\n",found,found+1);else puts("Not found.");return 0;}
