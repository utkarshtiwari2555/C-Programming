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

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Zigzag traversal: ");

    for (int i = 0; i < r; i++) {

        if (i % 2 == 0) {
            for (int j = 0; j < c; j++)
                printf("%d ", a[i][j]);
        } else {
            for (int j = c - 1; j >= 0; j--)
                printf("%d ", a[i][j]);
        }
    }

    return 0;
}
