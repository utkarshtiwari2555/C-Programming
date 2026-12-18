#include <stdio.h>

int main() {
    float a, b;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    if (b != 0)
        printf("Division = %.3f", a / b);
    else
        printf("Cannot divide by zero");

    return 0;
}
