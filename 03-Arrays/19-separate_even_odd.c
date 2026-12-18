#include <stdio.h>

int main() {
    int n, even[100], odd[100];
    int ec = 0, oc = 0;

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

        if (arr[i] % 2 == 0)
            even[ec++] = arr[i];
        else
            odd[oc++] = arr[i];
    }

    printf("Even elements: ");
    for (int i = 0; i < ec; i++)
        printf("%d ", even[i]);

    printf("\nOdd elements: ");
    for (int i = 0; i < oc; i++)
        printf("%d ", odd[i]);

    return 0;
}
