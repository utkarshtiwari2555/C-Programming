
#include <stdio.h>

int main() {
    int n, original, remainder, i, fact, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    while (n > 0) {
        remainder = n % 10;
        fact = 1;

        for (i = 1; i <= remainder; i++) {
            fact *= i;
        }

        sum += fact;
        n = n / 10;
    }

    if (sum == original && original > 0)
        printf("%d is a Strong Number", original);
    else
        printf("%d is Not a Strong Number", original);

    return 0;
}
