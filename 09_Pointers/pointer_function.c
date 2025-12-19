#include <stdio.h>

// Pass by value
void incrementValue(int x) {
    x++;
    printf("Inside function (value): %d\n", x);
}

// Pass by reference
void incrementReference(int *x) {
    (*x)++;
    printf("Inside function (reference): %d\n", *x);
}

int main() {
    int num1 = 10, num2 = 10;
    
    printf("Pass by value:\n");
    printf("Before: %d\n", num1);
    incrementValue(num1);
    printf("After: %d\n\n", num1);
    
    printf("Pass by reference:\n");
    printf("Before: %d\n", num2);
    incrementReference(&num2);
    printf("After: %d\n", num2);
    
    return 0;
}
