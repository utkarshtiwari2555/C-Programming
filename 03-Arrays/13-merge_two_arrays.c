#include <stdio.h>

int main() {
    int n, m;

    printf("Enter size of first array: ");
    scanf("%d", &n);

    printf("Enter size of second array: ");
    scanf("%d", &m);

    if (n <= 0 || m <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr1[n], arr2[m], arr3[n + m];

    printf("Enter first array elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter second array elements:\n");

    for (int i = 0; i < m; i++) {
        scanf("%d", &arr2[i]);
    }

    for (int i = 0; i < n; i++) {
        arr3[i] = arr1[i];
    }

    for (int i = 0; i < m; i++) {
        arr3[n + i] = arr2[i];
    }

    printf("Merged array: ");

    for (int i = 0; i < n + m; i++) {
        printf("%d ", arr3[i]);
    }

    return 0;
}
