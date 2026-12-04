#include <stdio.h>

int main()
{
    int i, j;
    int n=5;

    for(i=1; i<=n; i++)
    {
        int p=1;

        for(j=1; j<=i; j++)
        {
            printf("%d", p++);
        }
        printf("\n");
    }
    return 0;
}