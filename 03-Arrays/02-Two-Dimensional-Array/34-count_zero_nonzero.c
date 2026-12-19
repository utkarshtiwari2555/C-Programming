#include <stdio.h>

int main() {
    int r, c, zeros = 0, nonzeros = 0;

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

            if (a[i][j] == 0)
                zeros++;
            else
                nonzeros++;
        }
    }

    printf("Zero elements = %d\n", zeros);
    printf("Non-zero elements = %d", nonzeros);

    return 0;
}
