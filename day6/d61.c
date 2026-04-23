#include <stdio.h>

int main() {
    char ch;
    int value;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // Convert character to integer using ASCII
    value = (int) ch;

    printf("ASCII value of '%c' = %d\n", ch, value);

    return 0;
}