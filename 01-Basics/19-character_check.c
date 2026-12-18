#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        printf("%c is Uppercase letter",ch);
    else if (ch >= 'a' && ch <= 'z')
        printf("%c Lowercase letter",ch);
    else if (ch >= '0' && ch <= '9')
        printf("Digit");
    else
        printf("Special character");

    return 0;
}
// Enter a character: A                       
// A is Uppercase letter
// Enter a character: b
// b Lowercase letter
// Enter a character: 5
// Digit
