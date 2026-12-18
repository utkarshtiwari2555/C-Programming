#include <stdio.h>

int main() {
    int n;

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

    long long maxProduct = arr[0];
    long long maxEnding = arr[0];
    long long minEnding = arr[0];

    for (int i = 1; i < n; i++) {
        long long x = arr[i];

        if (x < 0) {
            long long temp = maxEnding;
            maxEnding = minEnding;
            minEnding = temp;
        }

        if (x > maxEnding)
            maxEnding = x * (maxEnding / x);

        long long newMax = x * maxEnding;
        long long newMin = x * minEnding;

        if (newMax > x)
            maxEnding = newMax;
        else
            maxEnding = x;

        if (newMin < x)
            minEnding = newMin;
        else
            minEnding = x;

        if (maxEnding > maxProduct)
            maxProduct = maxEnding;
    }

    printf("Maximum product = %lld", maxProduct);

    return 0;
}
