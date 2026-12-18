#include <stdio.h>

int main() {
    int n, m, found = 0;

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

    printf("Difference (A - B): ");

    for (int i = 0; i < n; i++) {
        int present = 0, duplicate = 0;

        for (int j = 0; j < m; j++)
            if (a[i] == b[j])
                present = 1;

        for (int j = 0; j < i; j++)
            if (a[i] == a[j])
                duplicate = 1;

        if (!present && !duplicate) {
            printf("%d ", a[i]);
            found = 1;
        }
    }

    if (!found)
        printf("No elements");

    return 0;
}
