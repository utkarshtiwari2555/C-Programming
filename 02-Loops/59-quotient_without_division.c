#include <stdio.h>

int main() {
    int a, b, quotient = 0;

    scanf("%d %d", &a, &b);

    if (b == 0) {
        printf("Division by zero is not allowed");
        return 0;
    }

    int x = (a < 0) ? -a : a;
    int y = (b < 0) ? -b : b;

    while (x >= y) {
        x -= y;
        quotient++;
    }

    if ((a < 0) != (b < 0))
        quotient = -quotient;

    printf("Quotient = %d", quotient);

    return 0;
}
