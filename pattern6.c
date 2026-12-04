#include <stdio.h>

int main() 
{
    int i, j;
    int num=0;

    for (i = 1; i <= 5; i++) 
    {
        num++;
        for (j = 1; j <= i; j++) 
        {
            printf("%d", num);
        }
        printf("\n");
    }
    return 0;
}