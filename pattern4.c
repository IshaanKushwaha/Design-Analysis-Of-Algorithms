#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 7; j++) {

            if (i <= 3) {
                printf("*");
            }
            else if (i == 4) {
                if (j == 1 || j == 2 || j == 7)
                    printf("*");
                else
                    printf(" ");
            }
            else {
                if (j == 1 || j == 7)
                    printf("*");
                else
                    printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}