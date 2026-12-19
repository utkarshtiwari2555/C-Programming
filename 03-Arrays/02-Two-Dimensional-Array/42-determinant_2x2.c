#include <stdio.h>

int main() {
    int a, b, c, d;
    long long determinant;

    printf("Enter four elements:\n");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    determinant = (long long)a * d - (long long)b * c;

    printf("Determinant = %lld", determinant);

    return 0;
}
