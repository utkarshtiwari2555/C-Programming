#include <stdio.h>

int main() {
    int start, end, i, n, remainder, sum;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);

    for (i = start; i <= end; i++) {
        n = i;
        sum = 0;

        while (n > 0) {
            remainder = n % 10;
            sum += remainder * remainder * remainder;
            n = n / 10;
        }

        if (sum == i && i > 0) {
            printf("%d ", i);
        }
    }

    return 0;
}
