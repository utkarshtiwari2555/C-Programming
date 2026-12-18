#include <stdio.h>

int main() {
    int n, candidate, count = 0, frequency = 0;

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

    for (int i = 0; i < n; i++) {
        if (count == 0)
            candidate = arr[i];

        if (arr[i] == candidate)
            count++;
        else
            count--;
    }

    for (int i = 0; i < n; i++) {
        if (arr[i] == candidate)
            frequency++;
    }

    if (frequency > n / 2)
        printf("Majority element = %d", candidate);
    else
        printf("No majority element");

    return 0;
}
