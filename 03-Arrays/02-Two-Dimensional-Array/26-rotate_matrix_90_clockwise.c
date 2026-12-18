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
    int rotated[c][r];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            rotated[j][r - 1 - i] = a[i][j];
        }
    }

    printf("Rotated matrix:\n");

    for (int i = 0; i < c; i++) {
        for (int j = 0; j < r; j++)
            printf("%d ", rotated[i][j]);

        printf("\n");
    }

    return 0;
}
