#include <stdio.h>

int main() {
    int n, m, subset = 1;

    printf("Enter sizes of two arrays: ");
    scanf("%d %d", &n, &m);

    if (n <= 0 || m <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int a[n], b[m];

    printf("Enter first array:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter second array:\n");
    for (int i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for (int i = 0; i < n; i++) {
        int duplicate = 0, found = 0;

        for (int j = 0; j < i; j++)
            if (a[i] == a[j])
                duplicate = 1;

        if (duplicate)
            continue;

        for (int j = 0; j < m; j++) {
            if (a[i] == b[j]) {
                found = 1;
                break;
            }
        }

        if (!found) {
            subset = 0;
            break;
        }
    }

    if (subset)
        printf("First array is a subset of second array");
    else
        printf("First array is not a subset");

    return 0;
}
