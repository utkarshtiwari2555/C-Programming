  #include <stdio.h>

int main() {
    int n;

    printf("Enter a positive number: ");
    scanf("%d", &n);

    if (n <= 1) {
        printf("No prime factors");
        return 0;
    }

    for (int i = 2; i <= n; i++) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }

    return 0;
}
