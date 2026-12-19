#include <stdio.h>

int main() {
    int n, idempotent = 1;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[n][n];
    long long sum;

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            sum = 0;

            for (int k = 0; k < n; k++)
                sum += (long long)a[i][k] * a[k][j];

            if (sum != a[i][j])
                idempotent = 0;
        }
    }

    if (idempotent)
        printf("Idempotent matrix");
    else
        printf("Not an idempotent matrix");

    return 0;
}
