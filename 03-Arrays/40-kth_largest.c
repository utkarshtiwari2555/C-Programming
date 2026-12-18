#include <stdio.h>

int main() {
    int n, k, temp, count = 0;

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

    printf("Enter K: ");
    scanf("%d", &k);

    if (k <= 0) {
        printf("Invalid value of K");
        return 0;
    }

    // Sort array in ascending order
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Find Kth largest distinct element
    for (int i = n - 1; i >= 0; i--) {
        if (i == n - 1 || arr[i] != arr[i + 1]) {
            count++;

            if (count == k) {
                printf("%dth largest element = %d", k, arr[i]);
                return 0;
            }
        }
    }

    printf("Kth largest distinct element does not exist");

    return 0;
}
