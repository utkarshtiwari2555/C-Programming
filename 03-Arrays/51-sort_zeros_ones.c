#include <stdio.h>

int main() {
    int n, left = 0, right, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];
    right = n - 1;

    printf("Enter only 0 and 1:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] != 0 && arr[i] != 1) {
            printf("Invalid element");
            return 0;
        }
    }

    while (left < right) {
        while (left < right && arr[left] == 0)
            left++;

        while (left < right && arr[right] == 1)
            right--;

        if (left < right) {
            temp = arr[left];
            arr[left] = arr[right];
            arr[right] = temp;
        }
    }

    printf("Sorted array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}
