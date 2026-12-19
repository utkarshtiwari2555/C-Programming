#include <stdio.h>

int main() {
    double a, b, c, d, det;

    printf("Enter four matrix elements:\n");
    scanf("%lf %lf %lf %lf", &a, &b, &c, &d);

    det = a * d - b * c;

    if (det == 0) {
        printf("Inverse does not exist");
        return 0;
    }

    printf("Inverse matrix:\n");

    printf("%.2f %.2f\n", d / det, -b / det);
    printf("%.2f %.2f\n", -c / det, a / det);

    return 0;
}
