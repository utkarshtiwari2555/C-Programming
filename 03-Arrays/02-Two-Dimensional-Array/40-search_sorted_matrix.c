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

    printf("Enter sorted matrix elements:\n");

    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    int i = 0, j = c - 1;

    while (i < r && j >= 0) {
        if (a[i][j] == key) {
            printf("Element found at row %d, column %d",
                   i + 1, j + 1);
            found = 1;
            break;
        }
        else if (a[i][j] > key)
            j--;
        else
            i++;
    }

    if (!found)
        printf("Element not found");

    return 0;
}
