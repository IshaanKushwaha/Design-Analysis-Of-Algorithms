#include <stdio.h>

struct Item
{
    int weight;
    int value;
    float ratio;
};

int main()
{
    int n, capacity;

    printf("Enter number of items: ");
    scanf("%d", &n);

    struct Item items[n];

    for(int i=0; i<=n; i++)
    {
        printf("Enter weight and value of item %d: ", i + 1);
        scanf("%d %d", &items[i].weight, &items[i].value);

        items[i].ratio = (float)items[i].value / items[i].weight;
    }
    printf("Enter knapsack capacity: ");
    scanf("%d", &capacity);

    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = i + 1; j < n; j++) 
        {

            if (items[i].ratio < items[j].ratio) 
            {
                struct Item temp = items[i];
                items[i] = items[j];
                items[j] = temp;
            }
        }
    }
    float maxValue = 0.0;

    for (int i = 0; i < n; i++) 
    {

        if (items[i].weight <= capacity) 
        {
            capacity -= items[i].weight;
            maxValue += items[i].value;
        }

        else 
        {
            maxValue += items[i].ratio * capacity;
            capacity = 0;
            break;
        }
    }

    printf("Maximum value = %.2f\n", maxValue);

    return 0;
}