#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}

int maxCrossingSum(int arr[], int low, int mid, int high)
{
    int sum = 0;
    int leftSum = -999999;

    for (int i = mid; i >= low; i--)
    {
        sum = sum + arr[i];

        if (sum > leftSum)
            leftSum = sum;
    }

    sum = 0;
    int rightSum = -999999;

    for (int i = mid + 1; i <= high; i++)
    {
        sum = sum + arr[i];

        if (sum > rightSum)
            rightSum = sum;
    }

    return leftSum + rightSum;
}

int maxSubarraySum(int arr[], int low, int high)
{
    if (low == high)
        return arr[low];

    int mid = (low + high) / 2;

    // Divide
    int leftMax = maxSubarraySum(arr, low, mid);
    int rightMax = maxSubarraySum(arr, mid + 1, high);

    // Combine
    int crossMax = maxCrossingSum(arr, low, mid, high);

    return max(max(leftMax, rightMax), crossMax);
}

int main()
{
    int arr[100], n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int result = maxSubarraySum(arr, 0, n - 1);

    printf("Maximum Subarray Sum = %d", result);

    return 0;
}