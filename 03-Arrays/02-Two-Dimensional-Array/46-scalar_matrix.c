#include <stdio.h>

int main() {
    int n, scalar = 1;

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
        for (int j = 0; j < n; j++) {
            if (i == j) {
                if (a[i][j] != a[0][0])
                    scalar = 0;
            } else {
                if (a[i][j] != 0)
                    scalar = 0;
            }
        }
    }

    if (scalar)
        printf("Scalar matrix");
    else
        printf("Not a scalar matrix");

    return 0;
}
