#include <stdio.h>

int main() {
    int start, end;
  int count = 0;

    printf("Enter starting number: ");
    scanf("%d", &start);

    printf("Enter ending number: ");
    scanf("%d", &end);

    for (int i = start; i <= end; i++) {
        count++;
    }

    printf("Total numbers = %d", count);

    return 0;
}
