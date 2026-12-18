#include <stdio.h>

int main() {
    int n, lower = 1;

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
        for (int j = i + 1; j < n; j++) {
            if (a[i][j] != 0)
                lower = 0;
        }
    }

    if (lower)
        printf("Lower triangular matrix");
    else
        printf("Not a lower triangular matrix");

    return 0;
}
