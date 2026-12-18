#include <stdio.h>

int main() {
    int n, diagonal = 1;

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
        for (int j = 0; j < n; j++) {
            if (i != j && a[i][j] != 0)
                diagonal = 0;
        }
    }

    if (diagonal)
        printf("Diagonal matrix");
    else
        printf("Not a diagonal matrix");

    return 0;
}
