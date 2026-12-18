#include <stdio.h>

int main() {
    int n;
  int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);
 int i = 1;
    while (i <= n) {
        sum = sum + i;
        i++;
    }

    printf("Sum = %d", sum);

    return 0;
}
