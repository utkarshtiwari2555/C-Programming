#include <stdio.h>

int main() {
    int n, magic = 1;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[n][n];
    int seen[n * n + 1] = {0};

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);

            if (a[i][j] < 1 || a[i][j] > n * n) {
                magic = 0;
            } else if (seen[a[i][j]]) {
                magic = 0;
            } else {
                seen[a[i][j]] = 1;
            }
        }
    }

    long long target = (long long)n * (n * n + 1) / 2;
    long long diagonal1 = 0, diagonal2 = 0;

    for (int i = 0; i < n; i++) {
        long long rowSum = 0, colSum = 0;

        for (int j = 0; j < n; j++) {
            rowSum += a[i][j];
            colSum += a[j][i];
        }

        if (rowSum != target || colSum != target)
            magic = 0;

        diagonal1 += a[i][i];
        diagonal2 += a[i][n - 1 - i];
    }

    if (diagonal1 != target || diagonal2 != target)
        magic = 0;

    if (magic)
        printf("Magic square");
    else
        printf("Not a magic square");

    return 0;
}
