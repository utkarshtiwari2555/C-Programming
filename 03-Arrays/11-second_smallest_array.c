#include <stdio.h>

int main() {
    int n;

    printf("Enter array size: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Array must contain at least 2 elements");
        return 0;
    }

    int arr[n];

    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int smallest = arr[0];
    int second = 0;
    int found = 0;

    for (int i = 1; i < n; i++) {

        if (arr[i] < smallest) {
            second = smallest;
            smallest = arr[i];
            found = 1;
        }
        else if (arr[i] > smallest) {
            if (found == 0 || arr[i] < second) {
                second = arr[i];
                found = 1;
            }
        }
    }

    if (found)
        printf("Second smallest = %d", second);
    else
        printf("No distinct second smallest element");

    return 0;
}
