#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[n][n];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);
    }

    for (int i = 0; i < n; i++) {
        sum += a[i][i];

        if (i != n - 1 - i)
            sum += a[i][n - 1 - i];
    }

    printf("Sum of both diagonals = %d", sum);

    return 0;
}
