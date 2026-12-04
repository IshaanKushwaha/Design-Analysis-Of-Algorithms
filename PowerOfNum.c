#include <stdio.h>

int power(int x, int n)
{
    int temp;

    if (n == 0)
        return 1;

    temp = power(x, n / 2);

    if (n % 2 == 0)
        return temp * temp;
    else
        return x * temp * temp;
}

int main()
{
    int x, n;

    printf("Enter base: ");
    scanf("%d", &x);

    printf("Enter exponent: ");
    scanf("%d", &n);

    printf("%d^%d = %d", x, n, power(x, n));

    return 0;
}