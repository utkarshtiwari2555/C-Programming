#include <stdio.h>

int main() {
    int n, k, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter rotation count: ");
    scanf("%d", &k);

    if (k < 0) {
        printf("Invalid rotation count");
        return 0;
    }

    k = k % n;

    for (int r = 1; r <= k; r++) {
        temp = arr[0];

        for (int i = 0; i < n - 1; i++)
            arr[i] = arr[i + 1];

        arr[n - 1] = temp;
    }

    printf("Rotated array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
