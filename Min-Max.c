#include <stdio.h>

void minmax(int a[], int low, int high, int *min, int *max)
{
    int mid;
    int min1, max1, min2, max2;

    if (low == high)
    {
        *min = *max = a[low];
    }
    else if (low == high - 1)
    {
        if (a[low] < a[high])
        {
            *min = a[low];
            *max = a[high];
        }
        else
        {
            *min = a[high];
            *max = a[low];
        }
    }
    else
    {
        mid = (low + high) / 2;

        minmax(a, low, mid, &min1, &max1);
        minmax(a, mid + 1, high, &min2, &max2);

        *min = (min1 < min2) ? min1 : min2;
        *max = (max1 > max2) ? max1 : max2;
    }
}

int main()
{
    int a[100], n, i;
    int min, max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    minmax(a, 0, n - 1, &min, &max);

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);

    return 0;
}