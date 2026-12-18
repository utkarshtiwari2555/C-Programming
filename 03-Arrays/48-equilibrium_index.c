#include <stdio.h>

int main() {
    int n;
    long long total = 0, left = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        total += arr[i];
    }

    for (int i = 0; i < n; i++) {
        long long right = total - left - arr[i];

        if (left == right) {
            printf("Equilibrium index = %d", i);
            return 0;
        }

        left += arr[i];
    }

    printf("No equilibrium index found");

    return 0;
}
