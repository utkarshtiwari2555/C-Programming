#include <stdio.h>
#include <limits.h>

int main() {
    int n, target, a = 0, b = 0;
    long long bestDiff = LLONG_MAX;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("At least 2 elements required");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long diff = (long long)arr[i] + arr[j] - target;

            if (diff < 0)
                diff = -diff;

            if (diff < bestDiff) {
                bestDiff = diff;
                a = arr[i];
                b = arr[j];
            }
        }
    }

    printf("Closest pair = %d, %d\n", a, b);
    printf("Difference from target = %lld", bestDiff);

    return 0;
}
