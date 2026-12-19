#include <stdio.h>
#include <math.h>

int main() {
    int n;
    int orthogonal = 1;
    double sum;

    printf("Enter matrix size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid matrix size");
        return 0;
    }

    double a[n][n];

    printf("Enter matrix elements:\n");

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%lf", &a[i][j]);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            sum = 0;

            for (int k = 0; k < n; k++)
                sum += a[k][i] * a[k][j];

            if (i == j) {
                if (fabs(sum - 1.0) > 0.000001)
                    orthogonal = 0;
            } else {
                if (fabs(sum) > 0.000001)
                    orthogonal = 0;
            }
        }
    }

    if (orthogonal)
        printf("Orthogonal matrix");
    else
        printf("Not an orthogonal matrix");

    return 0;
}
