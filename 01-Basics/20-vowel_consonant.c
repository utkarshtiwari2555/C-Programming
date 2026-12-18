#include <stdio.h>

int main() {
    char ch;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    if (ch >= 'A' && ch <= 'Z')
        ch = ch + 32;

    if (ch >= 'a' && ch <= 'z') {
        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u')
            printf("Vowel");
        else
            printf("Consonant");
    }
    else {
        printf("Not an alphabet");
    }

    return 0;
}
