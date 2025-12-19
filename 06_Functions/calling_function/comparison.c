#include <stdio.h>

// Call by Value
void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swapByValue: a = %d, b = %d\n", a, b);
}

// Call by Reference
void swapByReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swapByReference: *a = %d, *b = %d\n", *a, *b);
}

int main() {
    int x = 10, y = 20;
    
    printf("=== Call by Value ===\n");
    printf("Before swap: x = %d, y = %d\n", x, y);
    swapByValue(x, y);
    printf("After swap: x = %d, y = %d\n", x, y);
    printf("Values NOT swapped!\n\n");
    
    printf("=== Call by Reference ===\n");
    printf("Before swap: x = %d, y = %d\n", x, y);
    swapByReference(&x, &y);
    printf("After swap: x = %d, y = %d\n", x, y);
    printf("Values SWAPPED successfully!\n");
    
    return 0;
}
