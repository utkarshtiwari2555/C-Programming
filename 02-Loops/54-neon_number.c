#include <stdio.h>

int main() {
    int n, square, sum = 0;

    scanf("%d", &n);

    if (n < 0) {
        printf("Not a Neon number");
        return 0;
    }

    square = n * n;

    while (square != 0) {
        sum += square % 10;
        square /= 10;
    }

    if (sum == n)
        printf("Neon number");
    else
        printf("Not a Neon number");

    return 0;
}
