#include <stdio.h>

int main() {
    int n, m;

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

    printf("Intersection: ");

    int found = 0;

    for (int i = 0; i < n; i++) {
        int duplicate = 0, present = 0;

        for (int j = 0; j < i; j++) {
            if (a[i] == a[j])
                duplicate = 1;
        }

        for (int j = 0; j < m; j++) {
            if (a[i] == b[j])
                present = 1;
        }

        if (!duplicate && present) {
            printf("%d ", a[i]);
            found = 1;
        }
    }

    if (!found)
        printf("No common elements");

    return 0;
}
