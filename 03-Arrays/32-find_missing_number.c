#include <stdio.h>

int main() {
    int n;
    long long sum = 0;

    printf("Enter N: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Invalid value of N");
        return 0;
    }

    int arr[n - 1];

    printf("Enter %d elements from 1 to %d:\n", n - 1, n);

    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    long long expected = (long long)n * (n + 1) / 2;

    printf("Missing number = %lld", expected - sum);

    return 0;
}
