#include <stdio.h>

int main() {
    int r, c, equal = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[r][c], b[r][c];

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
        for (int j = 0; j < c; j++) {
            if (a[i][j] != b[i][j])
                equal = 0;
        }
    }

    if (equal)
        printf("Matrices are equal");
    else
        printf("Matrices are not equal");

    return 0;
}
