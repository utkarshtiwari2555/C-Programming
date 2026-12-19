#include <stdio.h>

int main() {
    int n, temp;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[n][n];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++) {
        temp = a[i][i];
        a[i][i] = a[i][n - 1 - i];
        a[i][n - 1 - i] = temp;
    }

    printf("Updated matrix:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            printf("%d ", a[i][j]);

        printf("\n");
    }

    return 0;
}
