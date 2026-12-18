#include <stdio.h>

int main() {
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Array must contain at least 2 elements");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    int min = arr[0];
    int maxDiff = arr[1] - arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] - min > maxDiff)
            maxDiff = arr[i] - min;

        if (arr[i] < min)
            min = arr[i];
    }

    printf("Maximum difference = %d", maxDiff);

    return 0;
}
