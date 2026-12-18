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

    printf("Enter elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < n; i++) {
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        if (count == 1) {
            printf("First non-repeating element = %d", arr[i]);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("No non-repeating element found");

    return 0;
}
