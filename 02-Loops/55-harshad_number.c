#include <stdio.h>

int main() {
    int n, temp, sum = 0;

    scanf("%d", &n);

    if (n <= 0) {
        printf("Not a Harshad number");
        return 0;
    }

    temp = n;

    while (temp != 0) {
        sum += temp % 10;
        temp /= 10;
    }

    if (n % sum == 0)
        printf("Harshad number");
    else
        printf("Not a Harshad number");

    return 0;
}
