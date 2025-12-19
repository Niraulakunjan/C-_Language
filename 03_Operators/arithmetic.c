#include <stdio.h>

int main() {
    int a = 20, b = 10;
    
    printf("a = %d, b = %d\n\n", a, b);
    
    // Arithmetic operators
    printf("Addition: %d + %d = %d\n", a, b, a + b);
    printf("Subtraction: %d - %d = %d\n", a, b, a - b);
    printf("Multiplication: %d * %d = %d\n", a, b, a * b);
    printf("Division: %d / %d = %d\n", a, b, a / b);
    printf("Modulus: %d %% %d = %d\n", a, b, a % b);
    
    return 0;
}
