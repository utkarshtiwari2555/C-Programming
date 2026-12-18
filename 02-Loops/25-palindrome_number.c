#include <stdio.h>

int main() {
    int n, temp;
  int rev = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (n > 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    if (temp >= 0 && temp == rev)
        printf("Palindrome number");
    else
        printf("Not a palindrome number");

    return 0;
}
