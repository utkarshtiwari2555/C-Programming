#include <stdio.h>

int main() {
    int r, c;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    if (r <= 0 || c <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    int a[r][c];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    for (int i = 0; i < r; i++) {
        int sum = 0;

        for (int j = 0; j < c; j++)
            sum += a[i][j];

        printf("Row %d sum = %d\n", i + 1, sum);
    }

    return 0;
}
