#include <stdio.h>

int main() {
    int n, decimal = 0, base = 1, valid = 1;

    scanf("%d", &n);

    if (n < 0) {
        printf("Invalid binary number");
        return 0;
    }

    while (n > 0) {
        int digit = n % 10;

        if (digit != 0 && digit != 1) {
            valid = 0;
            break;
        }

        decimal += digit * base;
        base *= 2;
        n /= 10;
    }

    if (valid)
        printf("Decimal = %d", decimal);
    else
        printf("Invalid binary number");

    return 0;
}
