#include <stdio.h>

int main() {
    int n, start = 0, found = 0;
    long long target, sum = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter non-negative elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] < 0) {
            printf("Negative elements are not supported");
            return 0;
        }
    }

    printf("Enter target sum: ");
    scanf("%lld", &target);

    for (int end = 0; end < n; end++) {
        sum += arr[end];

        while (sum > target && start <= end)
            sum -= arr[start++];

        if (sum == target && start <= end) {
            printf("Subarray: ");

            for (int i = start; i <= end; i++)
                printf("%d ", arr[i]);

            found = 1;
            break;
        }
    }

    if (!found)
        printf("No subarray found");

    return 0;
}
