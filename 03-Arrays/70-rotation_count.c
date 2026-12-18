#include <stdio.h>

int main() {
    int n, low = 0, high, mid;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter rotated sorted elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    high = n - 1;

    while (low < high) {
        mid = low + (high - low) / 2;

        if (arr[mid] > arr[high])
            low = mid + 1;
        else
            high = mid;
    }

    printf("Rotation count = %d", low);

    return 0;
}
