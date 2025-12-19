#include <stdio.h>

// Function with no arguments but with return value
int getNumber() {
    return 42;
}

int main() {
    int result = getNumber();
    printf("The number is: %d\n", result);
    return 0;
}
