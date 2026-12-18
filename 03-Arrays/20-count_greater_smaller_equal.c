#include <stdio.h>

int main() {
    int n, key;
    int greater = 0, smaller = 0, equal = 0;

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

    printf("Enter comparison number: ");
    scanf("%d", &key);

    for (int i = 0; i < n; i++) {
        if (arr[i] > key)
            greater++;
        else if (arr[i] < key)
            smaller++;
        else
            equal++;
    }

    printf("Greater = %d\n", greater);
    printf("Smaller = %d\n", smaller);
    printf("Equal = %d", equal);

    return 0;
}
