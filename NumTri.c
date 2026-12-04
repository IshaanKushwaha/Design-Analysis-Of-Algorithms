#include <stdio.h>

int main()
{
    int i, j, p;
    int n=5;

    for(i=1, p=1; i<=n; i++, p++)
    {
        for(j=1; j<=i; j++)
        {
            printf("%d", p);
        }
        printf("\n");
    }
    return 0;
}