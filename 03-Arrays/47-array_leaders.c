#include <stdio.h>

int main() {
    int n, maxRight;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n], leaders[n], count = 0;

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    maxRight = arr[n - 1];
    leaders[count++] = maxRight;

    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] >= maxRight) {
            maxRight = arr[i];
            leaders[count++] = arr[i];
        }
    }

    printf("Leaders: ");

    for (int i = count - 1; i >= 0; i--)
        printf("%d ", leaders[i]);

    return 0;
}
