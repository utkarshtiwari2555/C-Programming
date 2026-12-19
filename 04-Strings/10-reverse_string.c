#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    int length = strcspn(str, "\n");

    printf("Reversed string: ");

    for (int i = length - 1; i >= 0; i--)
        printf("%c", str[i]);

    return 0;
}
