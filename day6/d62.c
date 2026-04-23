#include <stdio.h>

int main() {
    int num, i = 10;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Reverse multiplication table of %d:\n", num);

    while (i >= 1) {
        printf("%d x %d = %d\n", num, i, num * i);
        i--;
    }

    return 0;
}