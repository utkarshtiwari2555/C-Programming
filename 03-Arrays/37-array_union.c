#include <stdio.h>

int main() {
    int n, m, count = 0;

    printf("Enter sizes of two arrays: ");
    scanf("%d %d", &n, &m);

    if (n <= 0 || m <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int a[n], b[m], result[n + m];

    printf("Enter first array:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter second array:\n");
    for (int i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for (int i = 0; i < n; i++) {
        int duplicate = 0;

        for (int j = 0; j < count; j++) {
            if (result[j] == a[i])
                duplicate = 1;
        }

        if (!duplicate)
            result[count++] = a[i];
    }

    for (int i = 0; i < m; i++) {
        int duplicate = 0;

        for (int j = 0; j < count; j++) {
            if (result[j] == b[i])
                duplicate = 1;
        }

        if (!duplicate)
            result[count++] = b[i];
    }

    printf("Union: ");

    for (int i = 0; i < count; i++)
        printf("%d ", result[i]);

    return 0;
}
