#include <stdio.h>
#include <math.h>

int main() {
    float p, r, t,    compound_intrest;

    printf("Enter principal, rate and time: ");
    scanf("%f %f %f", &p, &r, &t);

    compound_intrest = p * pow((1 + r / 100), t) - p;

    printf("Compound Interest = %.2f",compound_intrest);

    return 0;
}
