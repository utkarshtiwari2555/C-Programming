#include <stdio.h>

int main() {
    int n, current = 1, longest = 1;
    int start = 0, bestStart = 0;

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

    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[i - 1]) {
            current++;
        } else {
            current = 1;
            start = i;
        }

        if (current > longest) {
            longest = current;
            bestStart = start;
        }
    }

    printf("Longest increasing subarray length = %d\n", longest);
    printf("Subarray: ");

    for (int i = bestStart; i < bestStart + longest; i++)
        printf("%d ", arr[i]);

    return 0;
}
