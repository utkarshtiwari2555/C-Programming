#include <stdio.h>

int main() {
    int n, m;

    printf("Enter sizes of two arrays: ");
    scanf("%d %d", &n, &m);

    if (n <= 0 || m <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int a[n], b[m], c[n + m];
    int i = 0, j = 0, k = 0;

    printf("Enter first sorted array:\n");
    for (int x = 0; x < n; x++)
        scanf("%d", &a[x]);

    printf("Enter second sorted array:\n");
    for (int x = 0; x < m; x++)
        scanf("%d", &b[x]);

    while (i < n && j < m) {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    while (i < n)
        c[k++] = a[i++];

    while (j < m)
        c[k++] = b[j++];

    printf("Merged array: ");

    for (int x = 0; x < k; x++)
        printf("%d ", c[x]);

    return 0;
}
