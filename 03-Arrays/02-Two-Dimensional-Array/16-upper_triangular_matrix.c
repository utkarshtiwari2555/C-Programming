#include <stdio.h>

int main() {
    int n, upper = 1;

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

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[i][j] != 0)
                upper = 0;
        }
    }

    if (upper)
        printf("Upper triangular matrix");
    else
        printf("Not an upper triangular matrix");

    return 0;
}
