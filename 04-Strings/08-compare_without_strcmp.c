#include <stdio.h>

int main() {
    char str1[100], str2[100];
    int i = 0;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    while (str1[i] != '\0' && str2[i] != '\0' &&
           str1[i] != '\n' && str2[i] != '\n' &&
           str1[i] == str2[i]) {
        i++;
    }

    char c1 = str1[i];
    char c2 = str2[i];

    if (c1 == '\n') c1 = '\0';
    if (c2 == '\n') c2 = '\0';

    if (c1 == c2)
        printf("Strings are equal");
    else if ((unsigned char)c1 > (unsigned char)c2)
        printf("First string is greater");
    else
        printf("Second string is greater");

    return 0;
}
