#include <stdio.h>

int main()
{
    int i, j, k;
    int n=5;

    for(i=1, k=n; i<=n; i++,k--)
    {
        int p=k;
        
        for(j=i; j<=n; j++)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("%d", p--);
        }
        printf("\n");
    }
    return 0;
}