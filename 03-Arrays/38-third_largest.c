#include <stdio.h>

int main() {
    int n, temp, count = 1;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 3) {
        printf("Array must contain at least 3 elements");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    // Sort in ascending order
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = n - 2; i >= 0; i--) {
        if (arr[i] != arr[i + 1])
            count++;

        if (count == 3) {
            printf("Third largest = %d", arr[i]);
            return 0;
        }
    }

    printf("Third largest distinct element does not exist");

    return 0;
}
