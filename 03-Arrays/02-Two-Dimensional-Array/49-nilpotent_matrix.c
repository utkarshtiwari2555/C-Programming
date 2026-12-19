#include <stdio.h>

int main() {
    int n, nilpotent = 0;
    int zero;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    long long a[n][n];
    long long current[n][n];
    long long next[n][n];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lld", &a[i][j]);
            current[i][j] = a[i][j];
        }
    }

    for (int power = 1; power <= n; power++) {

        zero = 1;

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (current[i][j] != 0)
                    zero = 0;

        if (zero) {
            nilpotent = 1;
            break;
        }

        if (power == n)
            break;

        // Multiply current matrix by original matrix
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                next[i][j] = 0;

                for (int k = 0; k < n; k++)
                    next[i][j] += current[i][k] * a[k][j];
            }
        }

        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                current[i][j] = next[i][j];
    }

    if (nilpotent)
        printf("Nilpotent matrix");
    else
        printf("Not a nilpotent matrix");

    return 0;
}
