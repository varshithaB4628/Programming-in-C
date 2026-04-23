#include <stdio.h>

void increase(int *num) {
    *num = *num + 5;  
}



int main() {
    int x = 10;

    printf("Before: %d\n", x);

    increase(&x);

    printf("After: %d\n", x);

    return 0;
}