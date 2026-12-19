#include <stdio.h>

int main() {
    int r, c, toeplitz = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[r][c];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (int i = 1; i < r; i++) {
        for (int j = 1; j < c; j++) {
            if (a[i][j] != a[i - 1][j - 1])
                toeplitz = 0;
        }
    }

    if (toeplitz)
        printf("Toeplitz matrix");
    else
        printf("Not a Toeplitz matrix");

    return 0;
}
