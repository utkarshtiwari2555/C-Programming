#include <stdio.h>

int main() {
    int n, temp, found = 0;
    long long target;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 3) {
        printf("At least 3 elements required");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter target sum: ");
    scanf("%lld", &target);

    // Sort array
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n - 2; i++) {
        if (i > 0 && arr[i] == arr[i - 1])
            continue;

        int left = i + 1, right = n - 1;

        while (left < right) {
            long long sum = (long long)arr[i]
                          + arr[left] + arr[right];

            if (sum == target) {
                printf("(%d, %d, %d)\n",
                       arr[i], arr[left], arr[right]);

                found = 1;
                left++;
                right--;

                while (left < right && arr[left] == arr[left - 1])
                    left++;

                while (left < right && arr[right] == arr[right + 1])
                    right--;
            }
            else if (sum < target)
                left++;
            else
                right--;
        }
    }

    if (!found)
        printf("No triplets found");

    return 0;
}
