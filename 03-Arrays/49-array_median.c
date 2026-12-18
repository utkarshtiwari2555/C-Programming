#include <stdio.h>

int main() {
    int n, temp;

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

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    if (n % 2 != 0)
        printf("Median = %d", arr[n / 2]);
    else
        printf("Median = %.2f",
               ((double)arr[n / 2 - 1] + arr[n / 2]) / 2);

    return 0;
}
