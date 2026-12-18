#include <stdio.h>

int main() {
    int base, exp, result = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    if (exp < 0) {
        printf("Use a non-negative exponent");
        return 0;
    }

    for (int i = 1; i <= exp; i++)
        result *= base;

    printf("Result = %d", result);

    return 0;
}
