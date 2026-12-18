#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    if (b == 0) {
        printf("Division by zero is not allowed");
        return 0;
    }

    int x = (a < 0) ? -a : a;
    int y = (b < 0) ? -b : b;

    while (x >= y)
        x -= y;

    if (a < 0)
        x = -x;

    printf("Remainder = %d", x);

    return 0;
}
