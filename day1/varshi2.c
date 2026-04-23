#include <stdio.h>

// Global variable definition
int num = 100;

// extern declaration (refers to the same global variable)
extern int num;

// Function with static variable
void counter() {
    static int count = 0;  // persists across calls
    count++;
    printf("Static count = %d\n", count);
}

// Function using extern variable
void showExtern() {
    printf("Extern num = %d\n", num);
}

int main() {
    showExtern();

    counter();
    counter();
    counter();

    return 0;
}