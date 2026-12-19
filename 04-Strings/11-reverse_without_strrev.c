#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int length;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    length = strcspn(str, "\n");

    for (int i = length - 1; i >= 0; i--)
        putchar(str[i]);

    return 0;
}
