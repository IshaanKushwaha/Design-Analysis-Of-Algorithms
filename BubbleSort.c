#include <stdio.h>

int main()
{
    int i, j, temp;
    int a[6]={1,6,3,4,7,2}, n=6;

    for(i=0; i<=n-1; i++)
    {
        for(j=0; j<=n-i-1; j++)
        {
            if (a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
        printf("pass %d: ", i+1);
        for(j=0; j<n; j++)
        {
            printf("%d", a[j]);
        }
        printf("\n");
    }
    return 0;
}

//j=n-i-1  aj>aj+1 temp=aj aj=aj+1 aj+1=temp