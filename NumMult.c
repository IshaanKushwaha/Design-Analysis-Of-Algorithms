#include <stdio.h>

int main()
{
    int i, j, p;
    int n=5;

    for(i=1, p=0; i<=n; i++, p+=2)
    {
        for(j=i; j<=n; j++)
        {
            printf(" ");
        }
        for(j=1; j<=i; j++)
        {
            printf("%d", p);
        }
        printf("\n");
    }
    return 0;
}