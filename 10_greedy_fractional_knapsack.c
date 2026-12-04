#include <stdio.h>
#define MAX 100
typedef struct{double w,p,r;} Item;
int main(void){Item a[MAX];int n;double cap,total=0;printf("Number of items (1-%d): ",MAX);if(scanf("%d",&n)!=1||n<1||n>MAX)return 1;for(int i=0;i<n;i++){printf("Weight and profit for item %d: ",i+1);if(scanf("%lf%lf",&a[i].w,&a[i].p)!=2||a[i].w<=0||a[i].p<0)return 1;a[i].r=a[i].p/a[i].w;}printf("Capacity: ");if(scanf("%lf",&cap)!=1||cap<0)return 1;for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[j].r>a[i].r){Item t=a[i];a[i]=a[j];a[j]=t;}for(int i=0;i<n&&cap>0;i++){double take=a[i].w<cap?a[i].w:cap;total+=take*a[i].r;cap-=take;}printf("Maximum fractional profit: %.2f\n",total);return 0;}
