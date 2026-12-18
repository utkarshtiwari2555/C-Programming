#include <stdio.h>

int main() {
    int n, p[100], neg[100], zero[100];
    int pc = 0, nc = 0, zc = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);

        if (arr[i] > 0)
            p[pc++] = arr[i];
        else if (arr[i] < 0)
            neg[nc++] = arr[i];
        else
            zero[zc++] = arr[i];
    }

    int i = 0, j = 0, k = 0;

    while (i < pc && j < nc) {
        arr[k++] = p[i++];
        arr[k++] = neg[j++];
    }

    while (i < pc)
        arr[k++] = p[i++];

    while (j < nc)
        arr[k++] = neg[j++];

    while (zc > 0)
        arr[k++] = zero[--zc];

    printf("Rearranged array: ");

    for (int x = 0; x < n; x++)
        printf("%d ", arr[x]);

    return 0;
}
