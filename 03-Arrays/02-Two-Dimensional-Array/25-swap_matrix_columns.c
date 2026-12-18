#include <stdio.h>

int main() {
    int r, c, col1, col2, temp;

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

    printf("Enter two column numbers to swap: ");
    scanf("%d %d", &col1, &col2);

    if (col1 < 1 || col1 > c || col2 < 1 || col2 > c) {
        printf("Invalid column number");
        return 0;
    }

    for (int i = 0; i < r; i++) {
        temp = a[i][col1 - 1];
        a[i][col1 - 1] = a[i][col2 - 1];
        a[i][col2 - 1] = temp;
    }

    printf("Updated matrix:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    return 0;
}
