#include <stdio.h>

int main() {
    int r, c, maxSum, maxCol = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[r][c];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    maxSum = 0;

    for (int i = 0; i < r; i++)
        maxSum += a[i][0];

    for (int j = 1; j < c; j++) {
        int sum = 0;

        for (int i = 0; i < r; i++)
            sum += a[i][j];

        if (sum > maxSum) {
            maxSum = sum;
            maxCol = j;
        }
    }

    printf("Column with maximum sum = %d\n", maxCol + 1);
    printf("Maximum column sum = %d", maxSum);

    return 0;
}
