#include <stdio.h>

int main() {
    int n, temp, current = 1, longest = 1;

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

    for (int i = 1; i < n; i++) {
        if (arr[i] == arr[i - 1])
            continue;

        if ((long long)arr[i] == (long long)arr[i - 1] + 1)
            current++;
        else
            current = 1;

        if (current > longest)
            longest = current;
    }

    printf("Longest consecutive sequence length = %d", longest);

    return 0;
}
