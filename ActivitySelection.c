#include <stdio.h>

struct Activity {
    int start;
    int finish;
};

int main() {
    int n;

    printf("Enter number of activities: ");
    scanf("%d", &n);

    struct Activity a[n];

    // Input
    for (int i = 0; i < n; i++) {
        printf("Enter start and finish time of activity %d: ", i + 1);
        scanf("%d %d", &a[i].start, &a[i].finish);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {

            if (a[i].finish > a[j].finish) {
                struct Activity temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("\nSelected Activities:\n");

    printf("(%d, %d)\n", a[0].start, a[0].finish);

    int lastFinish = a[0].finish;
    int count = 1;

    for (int i = 1; i < n; i++) {

        if (a[i].start >= lastFinish) {
            printf("(%d, %d)\n", a[i].start, a[i].finish);

            lastFinish = a[i].finish;
            count++;
        }
    }

    printf("\nMaximum number of activities = %d\n", count);

    return 0;
}