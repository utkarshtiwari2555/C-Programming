#include <stdio.h>

int main() {
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[r][c], b[r][c], result[r][c];

    printf("Enter first matrix:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter second matrix:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    }

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            result[i][j] = a[i][j] - b[i][j];
    }

    printf("Subtraction result:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            printf("%d ", result[i][j]);

        printf("\n");
    }

    return 0;
}
