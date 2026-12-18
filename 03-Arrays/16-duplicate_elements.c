#include <stdio.h>

int main() {
    int n, found = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size");
        return 0;
    }

    int arr[n];

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");

    for (int i = 0; i < n; i++) {
        int already = 0;
        int count = 0;

        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                already = 1;
                break;
            }
        }

        if (already == 0) {
            for (int j = 0; j < n; j++) {
                if (arr[i] == arr[j]) {
                    count++;
                }
            }

            if (count > 1) {
                printf("%d ", arr[i]);
                found = 1;
            }
        }
    }

    if (found == 0) {
        printf("No duplicate elements");
    }

    return 0;
}
