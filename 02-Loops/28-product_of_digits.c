#include <stdio.h>

int main() {
    int n, product = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    do {
        product *= n % 10;
        n /= 10;
    } while (n != 0);

    printf("Product of digits = %d", product);

    return 0;
}
