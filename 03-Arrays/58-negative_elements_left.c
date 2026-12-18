#include <stdio.h>

int main() {
    int n, temp[100], k = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++)
        if (arr[i] < 0)
            temp[k++] = arr[i];

    for (int i = 0; i < n; i++)
        if (arr[i] >= 0)
            temp[k++] = arr[i];

    printf("Rearranged array: ");

    for (int i = 0; i < n; i++)
        printf("%d ", temp[i]);

    return 0;
}
