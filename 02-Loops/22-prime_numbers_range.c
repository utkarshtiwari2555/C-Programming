
#include <stdio.h>

int main() {
    int start, end, i, j, count;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);

    for (i = start; i <= end; i++) {
        count = 0;

        if (i < 2)
            continue;

        for (j = 1; j <= i; j++) {
            if (i % j == 0) {
                count++;
            }
        }

        if (count == 2) {
            printf("%d ", i);
        }
    }

    return 0;
}
