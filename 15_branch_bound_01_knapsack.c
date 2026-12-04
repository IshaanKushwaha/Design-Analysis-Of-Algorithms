#include <stdio.h>
#include <stdlib.h>
#define MAX 40
typedef struct{int w,p;double ratio;}Item;Item a[MAX];int n,cap,best=0;
double bound(int i,int cw,int cp){if(cw>=cap)return cp;double b=cp;int room=cap-cw;while(i<n&&a[i].w<=room){room-=a[i].w;b+=a[i].p;i++;}if(i<n)b+=(double)a[i].p*room/a[i].w;return b;}
void search(int i,int cw,int cp){if(cw>cap)return;if(cp>best)best=cp;if(i==n||bound(i,cw,cp)<=best)return;search(i+1,cw+a[i].w,cp+a[i].p);search(i+1,cw,cp);}
int main(void){printf("Number of items (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++){printf("Weight and profit for item %d: ",i+1);if(scanf("%d%d",&a[i].w,&a[i].p)!=2||a[i].w<=0||a[i].p<0)return 1;a[i].ratio=(double)a[i].p/a[i].w;}printf("Capacity: ");if(scanf("%d",&cap)!=1||cap<0)return 1;for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[j].ratio>a[i].ratio){Item t=a[i];a[i]=a[j];a[j]=t;}search(0,0,0);printf("Maximum profit by branch and bound: %d\n",best);return 0;}
