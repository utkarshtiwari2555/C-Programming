#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int length, palindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    length = strcspn(str, "\n");

    for (int i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            palindrome = 0;
            break;
        }
    }

    if (palindrome)
        printf("Palindrome string");
    else
        printf("Not a palindrome string");

    return 0;
}
