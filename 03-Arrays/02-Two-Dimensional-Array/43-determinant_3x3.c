#include <stdio.h>

int main() {
    int a[3][3];
    long long det;

    printf("Enter 9 matrix elements:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            scanf("%d", &a[i][j]);
    }

    det =
        (long long)a[0][0] *
        (a[1][1] * (long long)a[2][2] -
         a[1][2] * (long long)a[2][1])

        - (long long)a[0][1] *
        (a[1][0] * (long long)a[2][2] -
         a[1][2] * (long long)a[2][0])

        + (long long)a[0][2] *
        (a[1][0] * (long long)a[2][1] -
         a[1][1] * (long long)a[2][0]);

    printf("Determinant = %lld", det);

    return 0;
}
