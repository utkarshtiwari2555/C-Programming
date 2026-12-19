#include <stdio.h>
#include <ctype.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];

        if (islower(ch))
            str[i] = (char)toupper(ch);
        else if (isupper(ch))
            str[i] = (char)tolower(ch);
    }

    printf("Toggled string: %s", str);

    return 0;
}
