#include <stdio.h>

// Function with arguments but no return value
void printSum(int a, int b) {
    int sum = a + b;
    printf("Sum: %d\n", sum);
}

int main() {
    printSum(10, 20);
    return 0;
}
