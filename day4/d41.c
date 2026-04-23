#include <stdio.h>

void change(int num) {
    num = num + 10;  
    printf("Inside function: %d\n", num);
}

int main() {
    int x = 5;

    change(x);
    printf("Outside function: %d\n", x);

    return 0;
}




// new program 
#include <stdio.h>


void modify(int *ptr) {
    *ptr = 100;  
}

int main() {
    int x = 10;

    printf("Before function call: x = %d\n", x);

    modify(&x);  

    printf("After function call: x = %d\n", x);

    return 0;
}