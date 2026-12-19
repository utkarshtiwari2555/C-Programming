#include <stdio.h>

int main() {
    int r, c, zero = 1;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[r][c];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);

            if (a[i][j] != 0)
                zero = 0;
        }
    }

    if (zero)
        printf("Zero matrix");
    else
        printf("Not a zero matrix");

    return 0;
}
