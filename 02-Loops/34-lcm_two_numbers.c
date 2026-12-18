
#include <stdio.h>

int main() {
    int a, b, max, lcm;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (a < 0) a = -a;
    if (b < 0) b = -b;

    if (a == 0 || b == 0) {
        printf("LCM = 0");
        return 0;
    }

    max = (a > b) ? a : b;
    lcm = max;

    while (lcm % a != 0 || lcm % b != 0) {
        lcm += max;
    }

    printf("LCM = %d", lcm);

    return 0;
}
