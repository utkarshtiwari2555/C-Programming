#include <stdio.h>

int main() {
    int n, sorted = 1;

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

    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            sorted = 0;
            break;
        }
    }

    if (sorted)
        printf("Array is sorted in ascending order");
    else
        printf("Array is not sorted");

    return 0;
}
