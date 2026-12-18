#include <stdio.h>

int main() {
    int r, c, key, found = 0;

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

    printf("Enter element to search: ");
    scanf("%d", &key);

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (a[i][j] == key) {
                printf("Element found at row %d, column %d\n",
                       i + 1, j + 1);
                found = 1;
            }
        }
    }

    if (!found)
        printf("Element not found");

    return 0;
}
