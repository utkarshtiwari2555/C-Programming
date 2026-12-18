#include <stdio.h>

int main() {
    int n;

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

    printf("Element Frequencies:\n");

    for (int i = 0; i < n; i++) {
        int count = 0;
        int already = 0;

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

            printf("%d occurs %d times\n", arr[i], count);
        }
    }

    return 0;
}
