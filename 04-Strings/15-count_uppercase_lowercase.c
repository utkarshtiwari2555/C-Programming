#include <stdio.h>
#include <ctype.h>

int main() {
    char str[200];
    int upper = 0, lower = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];

        if (isupper(ch))
            upper++;
        else if (islower(ch))
            lower++;
    }

    printf("Uppercase = %d\n", upper);
    printf("Lowercase = %d", lower);

    return 0;
}
