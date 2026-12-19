#include <stdio.h>

int main() {
    int r, c, found = 0;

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

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            int rowMin = 1, colMax = 1;

            for (int k = 0; k < c; k++) {
                if (a[i][j] > a[i][k])
                    rowMin = 0;
            }

            for (int k = 0; k < r; k++) {
                if (a[i][j] < a[k][j])
                    colMax = 0;
            }

            if (rowMin && colMax) {
                printf("Saddle point = %d\n", a[i][j]);
                printf("Position = (%d, %d)", i + 1, j + 1);
                found = 1;
            }
        }
    }

    if (!found)
        printf("No saddle point found");

    return 0;
}
