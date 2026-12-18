#include <stdio.h>

int main() {
    float p, r, t, simple_intrest;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &p, &r, &t);

    simple_intrest = (p * r * t) / 100;

    printf("Simple Interest = %.2f", simple_intrest);

    return 0;
}
