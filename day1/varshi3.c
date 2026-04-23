#include <stdio.h>
#include <string.h>

int main() {
    char str1[50], str2[50];

    // Input strings
    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    // Remove newline characters (optional but recommended)
    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    // Using strlen()
    printf("\nLength of first string using strlen(): %lu\n", strlen(str1));
    printf("Length of second string using strlen(): %lu\n", strlen(str2));

    // Using sizeof()
    printf("\nSize of str1 array using sizeof(): %lu bytes\n", sizeof(str1));
    printf("Size of str2 array using sizeof(): %lu bytes\n", sizeof(str2));

    // Using strcmp()
    int result = strcmp(str1, str2);

    if (result == 0) {
        printf("\nStrings are equal.\n");
    } else if (result < 0) {
        printf("\nFirst string is less than second string.\n");
    } else {
        printf("\nFirst string is greater than second string.\n");
    }

    return 0;
}