#include <stdio.h>

int main() {
    int r, c, row1, row2, temp;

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

    printf("Enter two row numbers to swap: ");
    scanf("%d %d", &row1, &row2);

    if (row1 < 1 || row1 > r || row2 < 1 || row2 > r) {
        printf("Invalid row number");
        return 0;
    }

    for (int j = 0; j < c; j++) {
        temp = a[row1 - 1][j];
        a[row1 - 1][j] = a[row2 - 1][j];
        a[row2 - 1][j] = temp;
    }

    printf("Updated matrix:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    return 0;
}
